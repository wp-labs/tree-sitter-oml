/// <reference types="tree-sitter-cli/dsl" />

module.exports = grammar({
  name: "oml",

  extras: ($) => [/\s/, $.comment],

  word: ($) => $.identifier,

  rules: {
    source_file: ($) =>
      seq(
        $.header,
        $.separator,
        repeat($.static_block),
        choice(
          // 新格式：一个 set 内 N 个 `[[item]]`，末尾允许一个可选分隔符
          seq(repeat1($.item), optional($.separator)),
          // 旧格式：裸 aggregate items，末尾可跟 privacy 配置
          seq(
            repeat($.aggregate_item),
            optional(seq($.separator, repeat($.privacy_item))),
          ),
        ),
      ),

    // ── Comments ──────────────────────────────────────────────────
    comment: (_$) =>
      token(choice(seq("#", /.*/), seq("//", /.*/))),

    // ── Separator ────────────────────────────────────────────────
    // 至少 3 个 '-'，兼容 `----`。
    separator: (_$) => token(prec(1, /-{3,}/)),

    // ── Header ───────────────────────────────────────────────────
    header: ($) => seq($.name_field, repeat(choice($.rule_field, $.enable_field))),

    name_field: ($) =>
      seq("name", ":", field("name", choice($.name_path, $.identifier))),

    // `enable` 与 rule matcher 在 header 里可能同时合法（例如 matcher 名叫 enable），
    // 提高关键字优先级，避免被当成 rule matcher 吞掉。
    enable_field: ($) => seq(token(prec(3, "enable")), ":", $.boolean),

    rule_field: ($) => seq("rule", ":", field("rules", $.rule_list)),

    // set 名：允许 '-' 与 '/'，不允许 '.'（'.' 保留为 set.item 限定符）。
    name_path: (_$) => token(prec(2, /[a-zA-Z_\/][a-zA-Z0-9_\/\-]+/)),

    // 一行内的若干 rule matcher：允许 '-'、'.'、'*'，与 WPL 对齐。
    // 每个 matcher 是独立 token，换行只是 extras，因此也支持多行书写；
    // 首字符不允许 '-'，所以不会把 `---` 分节线吞进 rule 列表。
    rule_list: ($) => repeat1($.rule_matcher),

    rule_matcher: (_$) =>
      token(prec(2, /[a-zA-Z_\/][a-zA-Z0-9_.\-\/*]*/)),

    path: (_$) =>
      token(
        prec(
          1,
          /(?:\/[a-zA-Z0-9_.\/\-*]+|[a-zA-Z_][a-zA-Z0-9_\-*]*[.\/][a-zA-Z0-9_.\/\-*]+)/,
        ),
      ),

    // ── Item sections ────────────────────────────────────────────
    // `[[key]]` 独占一行，后接 1..N 条 aggregate item。
    item: ($) =>
      seq("[[", field("key", $.item_key), "]]", repeat1($.aggregate_item)),

    // item key：不得包含 '.'（'.' 保留为 `set.item` 限定符）。
    item_key: (_$) => token(/[A-Za-z0-9_\-\/]+/),

    // ── Static Blocks ──────────────────────────────────────────────
    static_block: ($) =>
      seq("static", "{", repeat1($.static_item), "}"),

    static_item: ($) =>
      seq($.target, "=", $._eval, ";"),

    // ── Aggregate Items ──────────────────────────────────────────
    aggregate_item: ($) =>
      seq($.target_list, "=", $._eval, ";"),

    target_list: ($) =>
      seq($.target, repeat(seq(",", $.target))),

    target: ($) =>
      seq(
        field("name", $.target_name),
        optional(seq(":", field("type", $.data_type))),
      ),

    target_name: ($) => choice("_", $.wild_key, $.identifier),

    wild_key: (_$) =>
      token(prec(1, /\*[a-zA-Z0-9_]*|[a-zA-Z_][a-zA-Z0-9_]*\*/)),

    // ── Eval expressions ─────────────────────────────────────────
    _eval: ($) =>
      choice(
        $.pipe_expr,
        $.fmt_expr,
        $.object_expr,
        $.array_expr,
        $.collect_expr,
        $.match_expr,
        $.sql_expr,
        $.take_expr,
        $.read_expr,
        $.value_expr,
        $.fun_call,
        $.identifier,
      ),

    // ── Read / Take ──────────────────────────────────────────────
    take_expr: ($) =>
      seq("take", "(", optional($.arg_list), ")", optional($.default_body)),

    read_expr: ($) =>
      seq("read", "(", optional($.arg_list), ")", optional($.default_body)),

    // ── Arguments ────────────────────────────────────────────────
    arg_list: ($) =>
      seq($._arg, repeat(seq(",", $._arg))),

    _arg: ($) =>
      choice(
        $.option_arg,
        $.keys_arg,
        $.get_arg,
        $.json_path,
        $.path,
        $.identifier,
      ),

    option_arg: ($) =>
      seq(
        "option",
        ":",
        "[",
        $._arg_name,
        repeat(seq(",", $._arg_name)),
        "]",
      ),

    // `option:[field, "default"]` and `option:[content/body, body]` are both
    // valid: the fallback may be a plain token, a path or a quoted string.
    _arg_name: ($) =>
      choice(
        $.string,
        $.path,
        $.boolean,
        $.number,
        $.identifier,
      ),

    keys_arg: ($) =>
      seq(
        choice("in", "keys"),
        ":",
        "[",
        choice($.wild_key, $.identifier),
        repeat(seq(",", choice($.wild_key, $.identifier))),
        "]",
      ),

    get_arg: ($) =>
      seq("get", ":", choice($.identifier, $.number, $.string)),

    json_path: (_$) =>
      token(prec(-1, /\/[a-zA-Z0-9_\[\].*][a-zA-Z0-9_\[\].\/*]*/)),

    // ── Default body ─────────────────────────────────────────────
    default_body: ($) =>
      seq(
        "{",
        "_",
        ":",
        choice($.take_expr, $.read_expr, $.value_expr, $.fun_call, $.identifier),
        optional(";"),
        "}",
      ),

    // ── Value expression ─────────────────────────────────────────
    // wp-oml reads the balanced parentheses content verbatim, so a literal may
    // be an unquoted token such as `chars(linux-docker-container-stdout)`,
    // `chars(中危)` or even `chars(Wist Agent)`.
    value_expr: ($) =>
      seq($.data_type, "(", $._value_arg, ")"),

    _value_arg: ($) =>
      choice(
        $.string,
        $.path,
        $.number,
        $.ip_literal,
        $.boolean,
        $.identifier,
        $.bare_value,
      ),

    // Verbatim parenthesis content, as wp-oml does. Higher precedence than
    // `identifier` so that `chars(application::warp_ztna)` stays one token
    // instead of splitting at `::`.
    bare_value: (_$) =>
      token(prec(1, /[^()"'\,\]\n]+/)),

    // ── Data types ───────────────────────────────────────────────
    data_type: (_$) =>
      choice(
        "auto", "ip", "chars", "digit", "float",
        "time", "bool", "obj", "array",
        "time_iso", "time_3339", "time_2822", "time_timestamp", "time_clf",
        "url", "domain", "ip_net", "kv", "json", "base64",
        token(prec(2, /array\/[a-zA-Z_]+/)),
        token(prec(2, /time\/[a-zA-Z0-9]+/)),
      ),

    // ── Built-in function calls ──────────────────────────────────
    fun_call: (_$) =>
      seq(
        choice("Now::time", "Now::date", "Now::hour"),
        "(",
        ")",
      ),

    // ── Format expression ────────────────────────────────────────
    fmt_expr: ($) =>
      seq(
        "fmt",
        "(",
        $.string,
        ",",
        $.var_get,
        repeat(seq(",", $.var_get)),
        ")",
      ),

    // ── Variable get ─────────────────────────────────────────────
    var_get: ($) =>
      choice(
        seq(choice("read", "take"), "(", optional($.arg_list), ")"),
        $.at_ref,
      ),

    at_ref: ($) => seq("@", $.identifier),

    // ── Pipe expression ──────────────────────────────────────────
    // The source of a pipe is not only `read`/`take`/`@ref`: wp-oml also allows
    // `access_direct(read(a), read(b)) | fun` and plain function calls, so the
    // source uses the same expression set as an assignment right-hand side.
    pipe_expr: ($) =>
      seq(
        optional("pipe"),
        $.pipe_source,
        "|",
        $.pipe_fun,
        repeat(seq("|", $.pipe_fun)),
      ),

    pipe_source: ($) =>
      choice(
        $.var_get,
        $.access_direct_call,
        $.fun_call,
      ),

    access_direct_call: ($) =>
      seq("access_direct", "(", $.var_get, ",", $.var_get, ")"),

    pipe_fun: ($) =>
      choice(
        // Functions taking arguments. Longer names must come first so that
        // `Time::to_ts_ms` is not parsed as `Time::to_ts`.
        seq("nth", "(", $.number, ")"),
        seq("get", "(", $.identifier, repeat(seq("/", $.identifier)), ")"),
        seq("base64_decode", "(", optional($.identifier), ")"),
        seq("path", "(", choice("name", "path"), ")"),
        seq(
          "url",
          "(",
          choice("domain", "host", "uri", "path", "params"),
          ")",
        ),
        seq(
          "Time::to_ts_zone",
          "(",
          optional("-"),
          $.number,
          ",",
          choice("ms", "us", "ss", "s"),
          ")",
        ),
        seq("Time::to_ts_ms", "(", $.number, ")"),
        seq("Time::to_ts_us", "(", $.number, ")"),
        seq("Time::to_ts", "(", $.number, ")"),
        seq("Time::from_ts_ms", "(", $.number, ")"),
        seq("Time::from_ts_us", "(", $.number, ")"),
        seq("Time::from_ts", "(", $.number, ")"),
        seq("on_fail", "(", optional($.string), ")"),
        seq("starts_with", "(", $.string, ")"),
        seq("map_to", "(", choice($.string, $.number, $.boolean), ")"),
        seq("intranet_replace", "(", optional($.string), ")"),
        // Bare functions.
        "base64_encode",
        "html_escape",
        "html_unescape",
        "str_escape",
        "json_escape",
        "json_unescape",
        "to_json",
        "to_str",
        "skip_empty",
        "ip4_to_int",
        "ip_to_biguint",
        "intranet_ip",
        "hex_decode",
        "hex_encode",
        "extract_main_word",
        "extract_subject_object",
        "Time::to_ts_ms",
        "Time::to_ts_us",
        "Time::to_ts",
        "Time::from_ts_ms",
        "Time::from_ts_us",
        "Time::from_ts",
      ),

    // ── Object expression ────────────────────────────────────────
    object_expr: ($) =>
      seq("object", "{", repeat1($.map_item), "}"),

    // A member of `object { ... }` / `array { ... }`. The right-hand side
    // mirrors `oml_sub_acq` in the runtime parser (wp-oml), which accepts
    // nested object / array literals and pipe expressions in addition to the
    // usual take / read / value / function forms. Omitting pipe here used to
    // turn whole object blocks into ERROR nodes, which is why they lost
    // highlighting in the editor.
    map_item: ($) =>
      seq(
        $.map_targets,
        "=",
        $._eval,
        optional(";"),
      ),

    map_targets: ($) =>
      seq(
        $.identifier,
        repeat(seq(",", $.identifier)),
        optional(seq(":", $.data_type)),
      ),

    // `array { <item> ; <item> }` — items are object literals or plain values.
    array_expr: ($) =>
      seq("array", "{", repeat1($.array_item), "}"),

    array_item: ($) =>
      seq($._eval, optional(";")),

    // ── Collect expression ───────────────────────────────────────
    collect_expr: ($) => seq("collect", $.var_get),

    // ── Match expression ─────────────────────────────────────────
    match_expr: ($) =>
      choice(
        // Single source
        seq(
          "match",
          $.var_get,
          "{",
          repeat1($.case_arm),
          optional($.default_arm),
          "}",
        ),
        // Multi source
        seq(
          "match",
          "(",
          $.var_get,
          repeat1(seq(",", $.var_get)),
          ")",
          "{",
          repeat1($.multi_case_arm),
          optional($.default_arm),
          "}",
        ),
      ),

    case_arm: ($) =>
      seq($.condition, "=>", $._calc, optional(","), optional(";")),

    multi_case_arm: ($) =>
      seq(
        "(",
        $.condition,
        repeat1(seq(",", $.condition)),
        ")",
        "=>",
        $._calc,
        optional(","),
        optional(";"),
      ),

    default_arm: ($) =>
      seq("_", "=>", $._calc, optional(","), optional(";")),

    _calc: ($) =>
      choice($.read_expr, $.take_expr, $.value_expr, $.collect_expr, $.identifier),

    condition: ($) =>
      seq($._cond_atom, repeat(seq("|", $._cond_atom))),

    _cond_atom: ($) =>
      choice($.in_condition, $.not_condition, $.match_fun, $.value_expr),

    in_condition: ($) =>
      seq("in", "(", $.value_expr, ",", $.value_expr, ")"),

    not_condition: ($) => seq("!", $.value_expr),

    match_fun: ($) =>
      choice(
        seq("starts_with", "(", $.string, ")"),
        seq("ends_with", "(", $.string, ")"),
        seq("contains", "(", $.string, ")"),
        seq("regex_match", "(", $.string, ")"),
        seq("iequals", "(", $.string, ")"),
        seq("is_empty", "(", ")"),
        seq("gt", "(", $.number, ")"),
        seq("lt", "(", $.number, ")"),
        seq("eq", "(", $.number, ")"),
        seq("in_range", "(", $.number, ",", $.number, ")"),
      ),

    // ── SQL expression ───────────────────────────────────────────
    // Mirrors `oml_sql` in wp-oml: `select <cols> from <table> where <cond>`
    // followed by optional `order by <cols>` and `limit <n>`. Table and column
    // names are dotted identifiers (`asset.v_asset_subject_exclude_biz`), and
    // conditions may compare against `@ref` variables.
    sql_expr: ($) =>
      seq(
        $.sql_select,
        $.sql_columns,
        $.sql_from,
        $.sql_table,
        $.sql_where,
        $.sql_condition,
        optional($.sql_order_by),
        optional($.sql_limit),
      ),

    // SQL keywords must beat `rule_matcher` (prec 2); otherwise the lexer reads
    // `from` / `where` as rule path tokens.
    sql_select: (_$) => token(prec(3, "select")),
    sql_from: (_$) => token(prec(3, "from")),
    sql_where: (_$) => token(prec(3, "where")),

    sql_columns: ($) =>
      choice("*", seq($.sql_column, repeat(seq(",", $.sql_column)))),

    sql_column: ($) => field("name", $.sql_qualified_name),

    sql_table: ($) => field("name", $.sql_qualified_name),

    sql_qualified_name: (_$) =>
      token(/[A-Za-z_][A-Za-z0-9_]*(?:\.[A-Za-z_][A-Za-z0-9_]*)*/),

    sql_order_by: ($) =>
      seq(
        "order",
        "by",
        seq($.sql_column, optional($.sql_order_direction)),
        repeat(seq(",", $.sql_column, optional($.sql_order_direction))),
      ),

    sql_order_direction: (_$) => choice("asc", "desc"),

    sql_limit: ($) => seq("limit", $.number),

    sql_condition: ($) =>
      prec.left(seq($._sql_term, repeat(seq(choice("and", "or"), $._sql_term)))),

    _sql_term: ($) =>
      choice(
        $.sql_comparison,
        $.sql_not,
        seq("(", $.sql_condition, ")"),
      ),

    sql_comparison: ($) =>
      seq($.sql_column, $.sql_op, $._sql_rhs),

    sql_op: (_$) => choice("=", "!=", "<>", "<", ">", "<=", ">=", "like"),

    _sql_rhs: ($) =>
      choice(
        $.sql_fun_call,
        $.at_ref,
        $.read_expr,
        $.take_expr,
        $.fun_call,
        $.string,
        $.number,
        $.sql_qualified_name,
      ),

    sql_fun_call: ($) =>
      seq(
        $.identifier,
        "(",
        choice(
          $.read_expr,
          $.take_expr,
          $.fun_call,
          $.string,
          $.number,
          $.identifier,
        ),
        ")",
      ),

    sql_not: ($) => seq("not", $.sql_condition),

    // ── Privacy items ────────────────────────────────────────────
    privacy_item: ($) =>
      seq(
        field("name", $.identifier),
        ":",
        field("type", $.privacy_type),
      ),

    privacy_type: (_$) =>
      choice(
        "privacy_ip",
        "privacy_specify_ip",
        "privacy_id_card",
        "privacy_mobile",
        "privacy_mail",
        "privacy_domain",
        "privacy_specify_name",
        "privacy_specify_domain",
        "privacy_specify_address",
        "privacy_specify_company",
        "privacy_keymsg",
      ),

    // ── Literals ─────────────────────────────────────────────────
    _literal: ($) =>
      choice(
        $.string,
        $.number,
        $.ip_literal,
        $.boolean,
        $.identifier,
        $.path,
      ),

    string: (_$) =>
      token(
        choice(
          seq('"', repeat(choice(/[^"\\]/, /\\./)), '"'),
          seq("'", repeat(choice(/[^'\\]/, /\\./)), "'"),
        ),
      ),

    number: (_$) => token(/[0-9]+(\.[0-9]+)?/),

    ip_literal: (_$) => token(/[0-9]+\.[0-9]+\.[0-9]+\.[0-9]+/),

    boolean: (_$) => choice("true", "false"),

    // ── Identifier ───────────────────────────────────────────────
    identifier: (_$) => /[a-zA-Z_][a-zA-Z0-9_]*/,
  },
});
