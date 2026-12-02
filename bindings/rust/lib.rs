//! This crate provides OML language support for the [tree-sitter][] parsing library.
//!
//! Typically, you will use the [language][language func] function to add this language to a
//! tree-sitter [Parser][], and then use the parser to parse some code:
//!
//! ```
//! let code = r#"
//! "#;
//! let mut parser = tree_sitter::Parser::new();
//! parser.set_language(&tree_sitter_oml::language()).expect("Error loading OML grammar");
//! let tree = parser.parse(code, None).unwrap();
//! ```
//!
//! [Language]: https://docs.rs/tree-sitter/*/tree_sitter/struct.Language.html
//! [language func]: fn.language.html
//! [Parser]: https://docs.rs/tree-sitter/*/tree_sitter/struct.Parser.html
//! [tree-sitter]: https://tree-sitter.github.io/

use tree_sitter::Language;

#[path = "../../src/format/mod.rs"]
mod format;

extern "C" {
    fn tree_sitter_oml() -> Language;
}

/// Get the tree-sitter [Language][] for this grammar.
///
/// [Language]: https://docs.rs/tree-sitter/*/tree_sitter/struct.Language.html
pub fn language() -> Language {
    unsafe { tree_sitter_oml() }
}

/// The content of the [`node-types.json`][] file for this grammar.
///
/// [`node-types.json`]: https://tree-sitter.github.io/tree-sitter/using-parsers#static-node-types
pub const NODE_TYPES: &str = include_str!("../../src/node-types.json");

pub const HIGHLIGHTS_QUERY: &str = include_str!("../../queries/highlights.scm");
pub const COMPLETION_BUNDLE: &str = include_str!("../../completions/completion.bundle.json");
pub const EDITOR_ASSET_MANIFEST: &str = include_str!("../../editor/asset-manifest.json");

pub use format::{format, format_or_original, format_with_indent, OmlFormatError, OmlFormatter};

#[cfg(test)]
mod tests {
    use std::collections::HashSet;

    use tree_sitter::{Parser, Query, QueryCursor, StreamingIterator};

    #[test]
    fn test_can_load_grammar() {
        let mut parser = tree_sitter::Parser::new();
        parser
            .set_language(&super::language())
            .expect("Error loading OML grammar");
    }

    #[test]
    fn test_highlights_query_compiles() {
        Query::new(&super::language(), super::HIGHLIGHTS_QUERY)
            .expect("highlights query should compile");
    }

    #[test]
    fn test_highlights_multiline_rules_and_type_annotations() {
        let source = b"name : fw_botnet_log\nrule :\n    sxf_firewall/fw_botnet_log\n    sxf_firewall/fw_botnet_log_v2\n---\n__sip: ip = read(sip);\n";
        let language = super::language();
        let mut parser = Parser::new();
        parser
            .set_language(&language)
            .expect("Error loading OML grammar");
        let tree = parser.parse(source, None).expect("source should parse");
        assert!(!tree.root_node().has_error());

        let query = Query::new(&language, super::HIGHLIGHTS_QUERY)
            .expect("highlights query should compile");
        let capture_names = query.capture_names();
        let mut cursor = QueryCursor::new();
        let mut captures = cursor.captures(&query, tree.root_node(), &source[..]);
        let mut rule_paths = Vec::new();
        let mut typed_ip = false;

        while let Some((query_match, capture_index)) = captures.next() {
            let capture = query_match.captures[*capture_index];
            let capture_name = capture_names[capture.index as usize];
            let text = capture.node.utf8_text(source).expect("valid UTF-8");
            if capture_name == "function" {
                rule_paths.push(text);
            }
            if capture_name == "type.builtin" && text == "ip" {
                typed_ip = true;
            }
        }

        assert_eq!(
            rule_paths,
            [
                "sxf_firewall/fw_botnet_log",
                "sxf_firewall/fw_botnet_log_v2"
            ]
        );
        assert!(typed_ip, "type annotations should use type.builtin");
    }

    #[test]
    fn test_highlights_functions_sql_and_typed_values() {
        let source = br#"name : highlight_test
rule : oml/highlight_test
---
status: chars = read(level) | map_to("high");
severity = match read(level) {
    contains("high") => chars(crit);
    _ => chars(info);
};
asset_name = select org_name from v_asset where ip = geo_lookup(read(sip));
"#;
        let language = super::language();
        let mut parser = Parser::new();
        parser
            .set_language(&language)
            .expect("Error loading OML grammar");
        let tree = parser.parse(source, None).expect("source should parse");
        assert!(!tree.root_node().has_error());

        let query = Query::new(&language, super::HIGHLIGHTS_QUERY)
            .expect("highlights query should compile");
        let capture_names = query.capture_names();
        let mut cursor = QueryCursor::new();
        let mut captures = cursor.captures(&query, tree.root_node(), &source[..]);
        let mut captured = HashSet::new();

        while let Some((query_match, capture_index)) = captures.next() {
            let capture = query_match.captures[*capture_index];
            captured.insert((
                capture
                    .node
                    .utf8_text(source)
                    .expect("valid UTF-8")
                    .to_string(),
                capture_names[capture.index as usize].to_string(),
            ));
        }

        for expected in [
            ("map_to", "function.builtin"),
            ("contains", "function.builtin"),
            ("geo_lookup", "function"),
            ("org_name", "property"),
            ("ip", "property"),
            ("v_asset", "type"),
            ("crit", "constant"),
            ("status", "property"),
            ("chars", "type.builtin"),
        ] {
            assert!(
                captured.contains(&(expected.0.to_string(), expected.1.to_string())),
                "missing highlight capture {expected:?}"
            );
        }
        assert!(
            !captured.contains(&("crit".to_string(), "string.special".to_string())),
            "plain typed values must not be parsed as paths"
        );
    }

    #[test]
    fn parses_multi_item_example() {
        let code = include_str!("../../examples/multi_item.oml");
        let mut parser = tree_sitter::Parser::new();
        parser
            .set_language(&super::language())
            .expect("Error loading OML grammar");
        let tree = parser.parse(code, None).expect("parse multi_item.oml");
        let root = tree.root_node();
        assert!(!root.has_error(), "parse errors: {}", root.to_sexp());

        let mut cursor = root.walk();
        let items: Vec<_> = root
            .children(&mut cursor)
            .filter(|node| node.kind() == "item")
            .collect();
        assert_eq!(items.len(), 2, "{} ", root.to_sexp());
    }

    #[test]
    fn parses_item_section_with_trailing_separator() {
        let code = r#"
name : web_outputs
rule : abc-1
---
[[x]]
a = read(a) ;
---
"#;
        let mut parser = tree_sitter::Parser::new();
        parser
            .set_language(&super::language())
            .expect("Error loading OML grammar");
        let tree = parser.parse(code, None).expect("parse trailing separator");
        let root = tree.root_node();
        assert!(!root.has_error(), "parse errors: {}", root.to_sexp());
    }

    #[test]
    fn parses_header_with_enable_after_rule() {
        let code = r#"name : web_outputs
rule :
    sxf_firewall/fw_botnet_log
    abc-1
enable : true
---
[[x]]
enable = read(enable) ;
"#;
        let mut parser = tree_sitter::Parser::new();
        parser
            .set_language(&super::language())
            .expect("Error loading OML grammar");
        let tree = parser.parse(code, None).expect("parse header with enable");
        let root = tree.root_node();
        assert!(!root.has_error(), "parse errors: {}", root.to_sexp());

        fn collect_rule_matchers(node: tree_sitter::Node, code: &[u8], out: &mut Vec<String>) {
            if node.kind() == "rule_matcher" {
                out.push(node.utf8_text(code).expect("valid UTF-8").to_string());
            }
            let mut cursor = node.walk();
            for child in node.children(&mut cursor) {
                collect_rule_matchers(child, code, out);
            }
        }

        let mut matchers = Vec::new();
        collect_rule_matchers(root, code.as_bytes(), &mut matchers);
        assert_eq!(
            matchers,
            ["sxf_firewall/fw_botnet_log", "abc-1"],
            "{}",
            root.to_sexp()
        );
    }

    #[test]
    fn test_editor_assets_exported() {
        assert!(super::COMPLETION_BUNDLE.contains("\"language\": \"oml\""));
        assert!(super::EDITOR_ASSET_MANIFEST.contains("\"language_id\": \"oml\""));
        assert!(super::EDITOR_ASSET_MANIFEST
            .contains("\"parser_wasm\": \"editor/wasm/tree-sitter-oml.wasm\""));
        assert!(super::EDITOR_ASSET_MANIFEST
            .contains("\"completion_bundle\": \"completions/completion.bundle.json\""));
    }
}
