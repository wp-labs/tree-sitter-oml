pub fn format(content: &str) -> Result<String, OmlFormatError> {
    OmlFormatter::new().format(content)
}

pub fn format_with_indent(content: &str, indent: usize) -> Result<String, OmlFormatError> {
    OmlFormatter::with_indent(indent).format(content)
}

pub fn format_or_original(content: &str) -> String {
    OmlFormatter::new().format_or_original(content)
}

pub struct OmlFormatter {
    indent: usize,
}

impl Default for OmlFormatter {
    fn default() -> Self {
        Self::new()
    }
}

impl OmlFormatter {
    pub fn new() -> Self {
        Self { indent: 4 }
    }

    pub fn with_indent(indent: usize) -> Self {
        Self {
            indent: indent.max(1),
        }
    }

    pub fn format(&self, content: &str) -> Result<String, OmlFormatError> {
        let tokens = tokenize(content)?;
        validate_tokens(&tokens)?;
        Ok(format_tokens(&tokens, self.indent))
    }

    pub fn format_or_original(&self, content: &str) -> String {
        self.format(content).unwrap_or_else(|_| content.to_string())
    }
}

#[derive(Debug, Clone, PartialEq, Eq)]
enum Symbol {
    LParen,
    RParen,
    LBrace,
    RBrace,
    LBracket,
    RBracket,
    Comma,
    Semicolon,
    Colon,
    DoubleColon,
    Equal,
    FatArrow,
    Pipe,
    Separator,
    ItemHeader,
}

#[derive(Debug, Clone, PartialEq, Eq)]
enum TokenKind {
    Word,
    StringLiteral,
    Comment,
    BlankLine,
    Symbol(Symbol),
}

#[derive(Debug, Clone, PartialEq, Eq)]
struct Token {
    kind: TokenKind,
    text: String,
    line: usize,
}

fn tokenize(input: &str) -> Result<Vec<Token>, OmlFormatError> {
    let mut iter = input.char_indices().peekable();
    let mut line = 1usize;
    let mut tokens = Vec::new();
    let input_len = input.len();

    let mut consecutive_newlines = 0u32;
    let mut at_line_start = true;
    while let Some((idx, ch)) = iter.next() {
        if ch.is_whitespace() {
            if ch == '\n' {
                line = line.saturating_add(1);
                consecutive_newlines += 1;
                at_line_start = true;
            }
            continue;
        }

        if consecutive_newlines >= 2 {
            tokens.push(Token {
                kind: TokenKind::BlankLine,
                text: String::new(),
                line,
            });
        }
        consecutive_newlines = 0;
        let token_at_line_start = at_line_start;
        at_line_start = false;

        if ch == '#' {
            let start = idx;
            let mut end = input_len;
            while let Some(&(next_idx, next_ch)) = iter.peek() {
                if next_ch == '\n' {
                    end = next_idx;
                    break;
                }
                iter.next();
            }
            tokens.push(Token {
                kind: TokenKind::Comment,
                text: input[start..end].to_string(),
                line,
            });
            continue;
        }

        if ch == '/' && matches!(iter.peek().map(|(_, c)| *c), Some('/')) {
            let start = idx;
            iter.next();
            let mut end = input_len;
            while let Some(&(next_idx, next_ch)) = iter.peek() {
                if next_ch == '\n' {
                    end = next_idx;
                    break;
                }
                iter.next();
            }
            tokens.push(Token {
                kind: TokenKind::Comment,
                text: input[start..end].to_string(),
                line,
            });
            continue;
        }

        // `[[key]]` item header：仅行首识别，整段作为单个 token。
        if token_at_line_start && ch == '[' && matches!(iter.peek().map(|(_, c)| *c), Some('[')) {
            let start = idx;
            iter.next(); // 第二个 '['
            let mut end = None;
            while let Some((_, c)) = iter.next() {
                if c == ']' {
                    if let Some(&(j, ']')) = iter.peek() {
                        end = Some(j + 1);
                        iter.next();
                        break;
                    }
                }
            }
            let Some(end) = end else {
                return Err(OmlFormatError::UnclosedBracket {
                    open: '[',
                    close: ']',
                    line,
                });
            };
            tokens.push(Token {
                kind: TokenKind::Symbol(Symbol::ItemHeader),
                text: input[start..end].to_string(),
                line,
            });
            continue;
        }

        if ch == '-' {
            let mut lookahead = iter.clone();
            let mut count = 1usize;
            while let Some(&(_, c)) = lookahead.peek() {
                if c == '-' {
                    lookahead.next();
                    count += 1;
                } else {
                    break;
                }
            }
            if count >= 3 {
                let start = idx;
                for _ in 1..count {
                    iter.next();
                }
                tokens.push(Token {
                    kind: TokenKind::Symbol(Symbol::Separator),
                    text: input[start..idx + count].to_string(),
                    line,
                });
                continue;
            }
        }

        if ch == '"' || ch == '\'' {
            let quote = ch;
            let start = idx;
            let start_line = line;
            let mut closed = false;
            while let Some((_, next_ch)) = iter.next() {
                if next_ch == '\n' {
                    line = line.saturating_add(1);
                }
                if next_ch == '\\' {
                    if let Some((_, escaped)) = iter.next() {
                        if escaped == '\n' {
                            line = line.saturating_add(1);
                        }
                    }
                    continue;
                }
                if next_ch == quote {
                    closed = true;
                    break;
                }
            }
            if !closed {
                return Err(OmlFormatError::UnclosedString { line: start_line });
            }
            let end = iter.peek().map(|(i, _)| *i).unwrap_or(input_len);
            tokens.push(Token {
                kind: TokenKind::StringLiteral,
                text: input[start..end].to_string(),
                line: start_line,
            });
            continue;
        }

        // Handle compound comparison operators: <=, >=, !=, <>
        if ch == '<' || ch == '>' || ch == '!' {
            let next_ch = iter.peek().map(|(_, c)| *c);
            let is_compound = matches!(
                (ch, next_ch),
                ('<', Some('=')) | ('<', Some('>')) | ('>', Some('=')) | ('!', Some('='))
            );
            if is_compound {
                let op_text = format!("{}{}", ch, next_ch.unwrap());
                tokens.push(Token {
                    kind: TokenKind::Word,
                    text: op_text,
                    line,
                });
                iter.next();
                continue;
            }
        }

        match ch {
            '(' => {
                tokens.push(symbol_token(Symbol::LParen, "(", line));
                continue;
            }
            ')' => {
                tokens.push(symbol_token(Symbol::RParen, ")", line));
                continue;
            }
            '{' => {
                tokens.push(symbol_token(Symbol::LBrace, "{", line));
                continue;
            }
            '}' => {
                tokens.push(symbol_token(Symbol::RBrace, "}", line));
                continue;
            }
            '[' => {
                tokens.push(symbol_token(Symbol::LBracket, "[", line));
                continue;
            }
            ']' => {
                tokens.push(symbol_token(Symbol::RBracket, "]", line));
                continue;
            }
            ',' => {
                tokens.push(symbol_token(Symbol::Comma, ",", line));
                continue;
            }
            ';' => {
                tokens.push(symbol_token(Symbol::Semicolon, ";", line));
                continue;
            }
            ':' => {
                if matches!(iter.peek().map(|(_, c)| *c), Some(':')) {
                    tokens.push(symbol_token(Symbol::DoubleColon, "::", line));
                    iter.next();
                } else {
                    tokens.push(symbol_token(Symbol::Colon, ":", line));
                }
                continue;
            }
            '|' => {
                tokens.push(symbol_token(Symbol::Pipe, "|", line));
                continue;
            }
            '=' => {
                if matches!(iter.peek().map(|(_, c)| *c), Some('>')) {
                    tokens.push(symbol_token(Symbol::FatArrow, "=>", line));
                    iter.next();
                } else {
                    tokens.push(symbol_token(Symbol::Equal, "=", line));
                }
                continue;
            }
            _ => {}
        }

        let start = idx;
        let mut end = iter.peek().map(|(i, _)| *i).unwrap_or(input_len);
        while let Some(&(next_idx, next_ch)) = iter.peek() {
            if next_ch.is_whitespace() || is_punctuation(next_ch) || next_ch == '#' {
                break;
            }
            if next_ch == '/' {
                let mut lookahead = iter.clone();
                lookahead.next();
                if matches!(lookahead.next().map(|(_, c)| c), Some('/')) {
                    break;
                }
            }
            iter.next();
            end = iter.peek().map(|(i, _)| *i).unwrap_or(input_len);
            if next_idx == end {
                end = next_idx;
            }
        }
        tokens.push(Token {
            kind: TokenKind::Word,
            text: input[start..end].to_string(),
            line,
        });
    }

    Ok(tokens)
}

fn symbol_token(kind: Symbol, text: &str, line: usize) -> Token {
    Token {
        kind: TokenKind::Symbol(kind),
        text: text.to_string(),
        line,
    }
}

fn is_punctuation(ch: char) -> bool {
    matches!(
        ch,
        '(' | ')' | '{' | '}' | '[' | ']' | ',' | ';' | ':' | '|' | '='
    )
}

fn validate_tokens(tokens: &[Token]) -> Result<(), OmlFormatError> {
    let mut stack: Vec<(char, usize)> = Vec::new();

    for token in tokens {
        match token.kind {
            TokenKind::Symbol(Symbol::LParen) => stack.push(('(', token.line)),
            TokenKind::Symbol(Symbol::LBrace) => stack.push(('{', token.line)),
            TokenKind::Symbol(Symbol::LBracket) => stack.push(('[', token.line)),
            TokenKind::Symbol(Symbol::RParen) => {
                validate_closing_bracket(&mut stack, '(', ')', token.line)?;
            }
            TokenKind::Symbol(Symbol::RBrace) => {
                validate_closing_bracket(&mut stack, '{', '}', token.line)?;
            }
            TokenKind::Symbol(Symbol::RBracket) => {
                validate_closing_bracket(&mut stack, '[', ']', token.line)?;
            }
            _ => {}
        }
    }

    if let Some((open, line)) = stack.pop() {
        let close = matching_close(open);
        return Err(OmlFormatError::UnclosedBracket { open, close, line });
    }

    if let Some(last) = tokens
        .iter()
        .rev()
        .find(|token| !matches!(token.kind, TokenKind::BlankLine))
    {
        if matches!(
            last.kind,
            TokenKind::Symbol(
                Symbol::Equal
                    | Symbol::Colon
                    | Symbol::DoubleColon
                    | Symbol::FatArrow
                    | Symbol::Pipe
            )
        ) {
            return Err(OmlFormatError::SyntaxError {
                line: last.line,
                message: "incomplete OML expression".to_string(),
            });
        }
    }

    Ok(())
}

fn validate_closing_bracket(
    stack: &mut Vec<(char, usize)>,
    expected_open: char,
    found_close: char,
    line: usize,
) -> Result<(), OmlFormatError> {
    match stack.pop() {
        Some((open, _)) if open == expected_open => Ok(()),
        Some((open, open_line)) => Err(OmlFormatError::SyntaxError {
            line,
            message: format!(
                "mismatched bracket: expected {} for {} opened at line {}",
                matching_close(open),
                open,
                open_line
            ),
        }),
        None => Err(OmlFormatError::SyntaxError {
            line,
            message: format!("unexpected closing bracket {}", found_close),
        }),
    }
}

fn matching_close(open: char) -> char {
    match open {
        '(' => ')',
        '{' => '}',
        '[' => ']',
        _ => open,
    }
}

fn format_tokens(tokens: &[Token], indent_spaces: usize) -> String {
    let mut out = String::new();
    let mut indent = 0usize;
    let mut line_empty = true;
    let mut paren_level = 0usize;
    let mut bracket_level = 0usize;
    let mut brace_level = 0usize;
    let mut just_had_blank_line = false;
    let mut multiline_rule_values = 0usize;
    let mut compact_fallback_depth = 0usize;

    let mut i = 0usize;
    while i < tokens.len() {
        let token = &tokens[i];
        let next = tokens.get(i + 1);

        match &token.kind {
            TokenKind::Symbol(Symbol::Separator) | TokenKind::Symbol(Symbol::ItemHeader) => {
                if !line_empty {
                    newline(&mut out, &mut line_empty);
                }
                write_token(
                    &mut out,
                    &mut line_empty,
                    indent,
                    indent_spaces,
                    &token.text,
                );
                newline(&mut out, &mut line_empty);
                just_had_blank_line = false;
                i += 1;
                continue;
            }
            TokenKind::Comment => {
                if !line_empty {
                    newline(&mut out, &mut line_empty);
                }
                write_token(
                    &mut out,
                    &mut line_empty,
                    indent,
                    indent_spaces,
                    &token.text,
                );
                newline(&mut out, &mut line_empty);
                i += 1;
                continue;
            }
            TokenKind::BlankLine => {
                if !just_had_blank_line {
                    if !line_empty {
                        newline(&mut out, &mut line_empty);
                    }
                    newline(&mut out, &mut line_empty);
                    just_had_blank_line = true;
                }
                i += 1;
                continue;
            }
            _ => {}
        }

        if is_top_level_header(token, paren_level, bracket_level, brace_level) && !line_empty {
            newline(&mut out, &mut line_empty);
        }

        just_had_blank_line = false;
        match &token.kind {
            TokenKind::Symbol(Symbol::LBrace) => {
                let compact = is_compact_fallback_brace(tokens, i);
                if needs_space_before(token, tokens.get(i.wrapping_sub(1))) {
                    write_raw(&mut out, &mut line_empty, " ");
                }
                write_token(&mut out, &mut line_empty, indent, indent_spaces, "{");
                brace_level += 1;
                if compact {
                    compact_fallback_depth += 1;
                    write_raw(&mut out, &mut line_empty, " ");
                } else {
                    newline(&mut out, &mut line_empty);
                    indent += 1;
                }
            }
            TokenKind::Symbol(Symbol::RBrace) => {
                let compact = compact_fallback_depth > 0;
                brace_level = brace_level.saturating_sub(1);
                if compact {
                    compact_fallback_depth = compact_fallback_depth.saturating_sub(1);
                    if !out.ends_with(' ') && !out.ends_with('{') {
                        write_raw(&mut out, &mut line_empty, " ");
                    }
                    write_raw(&mut out, &mut line_empty, "}");
                } else {
                    indent = indent.saturating_sub(1);
                    if !line_empty {
                        newline(&mut out, &mut line_empty);
                    }
                    write_token(&mut out, &mut line_empty, indent, indent_spaces, "}");
                }
                if matches!(
                    next.map(|t| &t.kind),
                    Some(TokenKind::Symbol(Symbol::Semicolon))
                ) {
                    write_raw(&mut out, &mut line_empty, ";");
                    newline(&mut out, &mut line_empty);
                    i += 1;
                } else {
                    newline(&mut out, &mut line_empty);
                }
            }
            TokenKind::Symbol(Symbol::Semicolon) => {
                write_raw(&mut out, &mut line_empty, ";");
                if compact_fallback_depth == 0 {
                    newline(&mut out, &mut line_empty);
                }
            }
            TokenKind::Symbol(Symbol::Comma) => {
                write_raw(&mut out, &mut line_empty, ",");
                if !matches!(
                    next.map(|t| &t.kind),
                    Some(TokenKind::Symbol(Symbol::RParen | Symbol::RBracket))
                ) {
                    write_raw(&mut out, &mut line_empty, " ");
                }
            }
            TokenKind::Symbol(Symbol::Pipe) => {
                if !out.ends_with(' ') && !out.ends_with('\n') {
                    write_raw(&mut out, &mut line_empty, " ");
                }
                write_raw(&mut out, &mut line_empty, "|");
                write_raw(&mut out, &mut line_empty, " ");
            }
            TokenKind::Symbol(Symbol::FatArrow) => {
                if !out.ends_with(' ') && !out.ends_with('\n') {
                    write_raw(&mut out, &mut line_empty, " ");
                }
                write_raw(&mut out, &mut line_empty, "=>");
                write_raw(&mut out, &mut line_empty, " ");
            }
            TokenKind::Symbol(Symbol::Equal) => {
                if !out.ends_with(' ') && !out.ends_with('\n') {
                    write_raw(&mut out, &mut line_empty, " ");
                }
                write_raw(&mut out, &mut line_empty, "=");
                write_raw(&mut out, &mut line_empty, " ");
            }
            TokenKind::Symbol(Symbol::Colon) => {
                let next_is_bracket = matches!(
                    next.map(|t| &t.kind),
                    Some(TokenKind::Symbol(Symbol::LBracket))
                );
                if next_is_bracket {
                    write_raw(&mut out, &mut line_empty, ":");
                } else if is_rule_header_colon(tokens, i, paren_level, bracket_level, brace_level) {
                    if !out.ends_with(' ') && !out.ends_with('\n') {
                        write_raw(&mut out, &mut line_empty, " ");
                    }
                    write_raw(&mut out, &mut line_empty, ":");
                    let value_count = count_rule_values(tokens, i + 1);
                    if value_count > 1 {
                        newline(&mut out, &mut line_empty);
                        multiline_rule_values = value_count;
                    } else {
                        write_raw(&mut out, &mut line_empty, " ");
                    }
                } else if is_header_colon(tokens, i, paren_level, bracket_level, brace_level) {
                    if !out.ends_with(' ') && !out.ends_with('\n') {
                        write_raw(&mut out, &mut line_empty, " ");
                    }
                    write_raw(&mut out, &mut line_empty, ":");
                    write_raw(&mut out, &mut line_empty, " ");
                } else {
                    if is_wildcard_type_colon(tokens, i)
                        && !out.ends_with(' ')
                        && !out.ends_with('\n')
                    {
                        write_raw(&mut out, &mut line_empty, " ");
                    }
                    write_raw(&mut out, &mut line_empty, ":");
                    write_raw(&mut out, &mut line_empty, " ");
                }
            }
            TokenKind::Symbol(Symbol::DoubleColon) => {
                write_raw(&mut out, &mut line_empty, "::");
            }
            TokenKind::Symbol(Symbol::LParen) => {
                if is_match_prefix(tokens.get(i.wrapping_sub(1))) {
                    write_raw(&mut out, &mut line_empty, " ");
                }
                write_raw(&mut out, &mut line_empty, "(");
                paren_level += 1;
            }
            TokenKind::Symbol(Symbol::RParen) => {
                write_raw(&mut out, &mut line_empty, ")");
                paren_level = paren_level.saturating_sub(1);
            }
            TokenKind::Symbol(Symbol::LBracket) => {
                write_raw(&mut out, &mut line_empty, "[");
                bracket_level += 1;
            }
            TokenKind::Symbol(Symbol::RBracket) => {
                write_raw(&mut out, &mut line_empty, "]");
                bracket_level = bracket_level.saturating_sub(1);
            }
            TokenKind::Word | TokenKind::StringLiteral => {
                if multiline_rule_values > 0 {
                    write_token(
                        &mut out,
                        &mut line_empty,
                        indent + 1,
                        indent_spaces,
                        &token.text,
                    );
                    newline(&mut out, &mut line_empty);
                    multiline_rule_values -= 1;
                    i += 1;
                    continue;
                }
                if !line_empty && needs_space_before(token, tokens.get(i.wrapping_sub(1))) {
                    write_raw(&mut out, &mut line_empty, " ");
                }
                write_token(
                    &mut out,
                    &mut line_empty,
                    indent,
                    indent_spaces,
                    &token.text,
                );
            }
            TokenKind::Symbol(Symbol::Separator)
            | TokenKind::Symbol(Symbol::ItemHeader)
            | TokenKind::Comment
            | TokenKind::BlankLine => {}
        }

        i += 1;
    }

    if !out.ends_with('\n') {
        out.push('\n');
    }
    out
}

fn is_header_colon(
    tokens: &[Token],
    index: usize,
    paren_level: usize,
    bracket_level: usize,
    brace_level: usize,
) -> bool {
    paren_level == 0
        && bracket_level == 0
        && brace_level == 0
        && matches!(
            tokens
                .get(index.wrapping_sub(1))
                .map(|token| token.text.as_str()),
            Some("name" | "rule" | "enable")
        )
}

fn is_rule_header_colon(
    tokens: &[Token],
    index: usize,
    paren_level: usize,
    bracket_level: usize,
    brace_level: usize,
) -> bool {
    is_header_colon(tokens, index, paren_level, bracket_level, brace_level)
        && matches!(
            tokens
                .get(index.wrapping_sub(1))
                .map(|token| token.text.as_str()),
            Some("rule")
        )
}

fn count_rule_values(tokens: &[Token], start: usize) -> usize {
    tokens[start..]
        .iter()
        .enumerate()
        .take_while(|(offset, token)| {
            !matches!(token.kind, TokenKind::Symbol(Symbol::Separator))
                && !is_header_start(tokens, start + offset)
        })
        .filter(|(_, token)| matches!(token.kind, TokenKind::Word | TokenKind::StringLiteral))
        .count()
}

fn is_header_start(tokens: &[Token], index: usize) -> bool {
    matches!(
        tokens.get(index),
        Some(Token {
            kind: TokenKind::Word,
            text,
            ..
        }) if matches!(text.as_str(), "name" | "rule" | "enable")
    ) && matches!(
        tokens.get(index + 1).map(|token| &token.kind),
        Some(TokenKind::Symbol(Symbol::Colon))
    )
}

fn is_top_level_header(
    token: &Token,
    paren_level: usize,
    bracket_level: usize,
    brace_level: usize,
) -> bool {
    if paren_level != 0 || bracket_level != 0 || brace_level != 0 {
        return false;
    }
    if let TokenKind::Word = token.kind {
        matches!(token.text.as_str(), "name" | "rule" | "enable")
    } else {
        false
    }
}

fn is_match_prefix(prev: Option<&Token>) -> bool {
    matches!(prev.map(|t| t.text.as_str()), Some("match"))
}

fn is_wildcard_type_colon(tokens: &[Token], index: usize) -> bool {
    matches!(
        tokens
            .get(index.wrapping_sub(1))
            .map(|token| token.text.as_str()),
        Some("_")
    )
}

/// `{ _ : chars("") }` default bodies stay on one line; `object { ... }` still expands.
fn is_compact_fallback_brace(tokens: &[Token], brace_index: usize) -> bool {
    let mut j = brace_index + 1;
    while j < tokens.len()
        && matches!(
            tokens[j].kind,
            TokenKind::Comment | TokenKind::BlankLine
        )
    {
        j += 1;
    }
    if !matches!(
        tokens.get(j),
        Some(Token {
            kind: TokenKind::Word,
            text,
            ..
        }) if text == "_"
    ) {
        return false;
    }

    let mut depth = 1usize;
    let mut k = brace_index + 1;
    while k < tokens.len() {
        match &tokens[k].kind {
            TokenKind::Symbol(Symbol::LBrace) => return false,
            TokenKind::Symbol(Symbol::RBrace) => {
                depth -= 1;
                if depth == 0 {
                    return true;
                }
            }
            _ => {}
        }
        k += 1;
    }
    false
}

fn needs_space_before(current: &Token, prev: Option<&Token>) -> bool {
    let prev = match prev {
        Some(value) => value,
        None => return false,
    };
    if matches!(
        current.kind,
        TokenKind::Symbol(Symbol::LParen | Symbol::LBracket | Symbol::RParen | Symbol::RBracket)
    ) {
        return false;
    }
    if matches!(
        prev.kind,
        TokenKind::Symbol(
            Symbol::LParen
                | Symbol::LBracket
                | Symbol::Pipe
                | Symbol::Equal
                | Symbol::Colon
                | Symbol::DoubleColon
                | Symbol::FatArrow
                | Symbol::Comma
        )
    ) {
        return false;
    }
    if matches!(prev.kind, TokenKind::Symbol(Symbol::LBrace)) {
        return false;
    }
    matches!(
        prev.kind,
        TokenKind::Word
            | TokenKind::StringLiteral
            | TokenKind::Symbol(Symbol::RParen | Symbol::RBracket | Symbol::RBrace)
    )
}

fn write_token(
    out: &mut String,
    line_empty: &mut bool,
    indent: usize,
    indent_spaces: usize,
    text: &str,
) {
    if *line_empty {
        out.push_str(&" ".repeat(indent * indent_spaces));
        *line_empty = false;
    }
    out.push_str(text);
}

fn write_raw(out: &mut String, line_empty: &mut bool, text: &str) {
    if *line_empty {
        *line_empty = false;
    }
    out.push_str(text);
}

fn newline(out: &mut String, line_empty: &mut bool) {
    while out.ends_with(' ') {
        out.pop();
    }
    out.push('\n');
    *line_empty = true;
}

#[derive(Debug)]
pub enum OmlFormatError {
    SyntaxError {
        line: usize,
        message: String,
    },
    UnclosedString {
        line: usize,
    },
    UnclosedBracket {
        open: char,
        close: char,
        line: usize,
    },
    UnclosedRawFunc {
        name: String,
        line: usize,
    },
}

impl std::fmt::Display for OmlFormatError {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        match self {
            OmlFormatError::SyntaxError { line, message } => {
                write!(f, "line {}: {}", line, message)
            }
            OmlFormatError::UnclosedString { line } => {
                write!(f, "line {}: string literal is not closed", line)
            }
            OmlFormatError::UnclosedBracket { open, close, line } => {
                write!(f, "line {}: unclosed bracket: {} ... {}", line, open, close)
            }
            OmlFormatError::UnclosedRawFunc { name, line } => {
                write!(
                    f,
                    "line {}: raw function call is not closed: {}",
                    line, name
                )
            }
        }
    }
}

impl std::error::Error for OmlFormatError {}

#[cfg(test)]
mod tests {
    use super::{format, format_or_original, format_with_indent, OmlFormatError};

    const NGINX_ADM_OML_INPUT: &str = r#"name : nginx
rule : nginx/nginx
---
http_agent = read(http/agent) ;
http_request = read(http/request) ;
referer = read(referer) ;
sip = read(sip) ;
size = read(size) ;
status = read(status) ;
timestamp = read(timestamp) ;
"#;

    const NGINX_ADM_OML_EXPECTED: &str = r#"name : nginx
rule : nginx/nginx
---
http_agent = read(http/agent);
http_request = read(http/request);
referer = read(referer);
sip = read(sip);
size = read(size);
status = read(status);
timestamp = read(timestamp);
"#;

    #[test]
    fn formats_simple_document() {
        let input = "name:fmt_test\n---\nmessage=fmt(\"{}-{}\",@user,read(city));\n";
        let expected = "\
name : fmt_test
---
message = fmt(\"{}-{}\", @user, read(city));
";
        assert_eq!(format(input).unwrap(), expected);
    }

    #[test]
    fn formats_multi_item_set() {
        let input =
            "name:web_outputs\nrule:abc-1\n---\n[[x]]\nuri=read(uri);\n[[y]]\nuser=read(user);\n";
        let expected = "\
name : web_outputs
rule : abc-1
---
[[x]]
uri = read(uri);
[[y]]
user = read(user);
";
        assert_eq!(format(input).unwrap(), expected);
    }

    #[test]
    fn preserves_comments_and_blocks() {
        let input = "name : csv_example\n---\n# comment\nvalues:obj=object{cpu_free,memory_free:digit=read();};\n";
        let expected = "\
name : csv_example
---
# comment
values: obj = object {
    cpu_free, memory_free: digit = read();
};
";
        assert_eq!(format(input).unwrap(), expected);
    }

    #[test]
    fn supports_custom_indent_and_fallback() {
        let input = "name : x\n---\na=read() { _ : chars(FALLBACK) } ;\n";
        let formatted = format_with_indent(input, 2).unwrap();
        assert_eq!(
            formatted,
            "name : x\n---\na = read() { _ : chars(FALLBACK) };\n"
        );
        assert_eq!(
            format_or_original("name : x\n---\na = "),
            "name : x\n---\na = "
        );
    }

    #[test]
    fn keeps_default_body_on_one_line() {
        let input = "name : x\n---\ntenant_id = read(tenant_id) {\n    _: chars(\"\");\n};\n";
        let expected = "\
name : x
---
tenant_id = read(tenant_id) { _ : chars(\"\"); };
";
        assert_eq!(format(input).unwrap(), expected);
    }

    #[test]
    fn reports_syntax_errors() {
        let err = format("name : x\n---\na = ").unwrap_err();
        assert!(matches!(err, OmlFormatError::SyntaxError { .. }));
    }

    #[test]
    fn formats_nginx_adm_sample() {
        assert_eq!(format(NGINX_ADM_OML_INPUT).unwrap(), NGINX_ADM_OML_EXPECTED);
    }

    #[test]
    fn formats_multiple_rules_and_type_annotations() {
        let input = "name:fw_botnet_log\nrule:sxf_firewall/fw_botnet_log sxf_firewall/fw_botnet_log_v2\n---\n__sip : ip=read(sip);\nprofiles=object{status=chars(not_available);};\n";
        let expected = "\
name : fw_botnet_log
rule :
    sxf_firewall/fw_botnet_log
    sxf_firewall/fw_botnet_log_v2
---
__sip: ip = read(sip);
profiles = object {
    status = chars(not_available);
};
";
        assert_eq!(format(input).unwrap(), expected);
    }

    #[test]
    fn preserves_sql_comparison_operators() {
        let input = "name : test\n---\n__sip_int = pipe @sip | ip4_to_int;\n__sip_company_name_net = select org_name from v_network_segment where ip_start_int <= @__sip_int and ip_end_int >= @__sip_int;\nsip_company_name = take(option:[sip_company_name, __sip_company_name_net]);\n";
        let output = format(input).unwrap();
        // <= and >= should NOT be split into < = and > =
        assert!(!output.contains("< ="), "<= should not become < =");
        assert!(!output.contains("> ="), ">= should not become > =");
        assert!(output.contains("<= "), "<= should be preserved");
        assert!(output.contains(">= "), ">= should be preserved");
    }
}
