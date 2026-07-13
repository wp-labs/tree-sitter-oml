#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 332
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 203
#define ALIAS_COUNT 0
#define TOKEN_COUNT 129
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 2
#define MAX_ALIAS_SEQUENCE_LENGTH 9
#define PRODUCTION_ID_COUNT 4

enum ts_symbol_identifiers {
  sym_identifier = 1,
  sym_comment = 2,
  sym_separator = 3,
  anon_sym_name = 4,
  anon_sym_COLON = 5,
  anon_sym_enable = 6,
  anon_sym_rule = 7,
  sym_path = 8,
  anon_sym_static = 9,
  anon_sym_LBRACE = 10,
  anon_sym_RBRACE = 11,
  anon_sym_EQ = 12,
  anon_sym_SEMI = 13,
  anon_sym_COMMA = 14,
  anon_sym__ = 15,
  sym_wild_key = 16,
  anon_sym_take = 17,
  anon_sym_LPAREN = 18,
  anon_sym_RPAREN = 19,
  anon_sym_read = 20,
  anon_sym_option = 21,
  anon_sym_LBRACK = 22,
  anon_sym_RBRACK = 23,
  anon_sym_in = 24,
  anon_sym_keys = 25,
  anon_sym_get = 26,
  sym_json_path = 27,
  anon_sym_auto = 28,
  anon_sym_ip = 29,
  anon_sym_chars = 30,
  anon_sym_digit = 31,
  anon_sym_float = 32,
  anon_sym_time = 33,
  anon_sym_bool = 34,
  anon_sym_obj = 35,
  anon_sym_array = 36,
  anon_sym_time_iso = 37,
  anon_sym_time_3339 = 38,
  anon_sym_time_2822 = 39,
  anon_sym_time_timestamp = 40,
  anon_sym_time_clf = 41,
  anon_sym_url = 42,
  anon_sym_domain = 43,
  anon_sym_ip_net = 44,
  anon_sym_kv = 45,
  anon_sym_json = 46,
  anon_sym_base64 = 47,
  aux_sym_data_type_token1 = 48,
  aux_sym_data_type_token2 = 49,
  anon_sym_Now_COLON_COLONtime = 50,
  anon_sym_Now_COLON_COLONdate = 51,
  anon_sym_Now_COLON_COLONhour = 52,
  anon_sym_fmt = 53,
  anon_sym_AT = 54,
  anon_sym_pipe = 55,
  anon_sym_PIPE = 56,
  anon_sym_nth = 57,
  anon_sym_SLASH = 58,
  anon_sym_base64_decode = 59,
  anon_sym_path = 60,
  anon_sym_host = 61,
  anon_sym_uri = 62,
  anon_sym_params = 63,
  anon_sym_Time_COLON_COLONto_ts_zone = 64,
  anon_sym_DASH = 65,
  anon_sym_ms = 66,
  anon_sym_us = 67,
  anon_sym_ss = 68,
  anon_sym_s = 69,
  anon_sym_starts_with = 70,
  anon_sym_map_to = 71,
  anon_sym_base64_encode = 72,
  anon_sym_html_escape = 73,
  anon_sym_html_unescape = 74,
  anon_sym_str_escape = 75,
  anon_sym_json_escape = 76,
  anon_sym_json_unescape = 77,
  anon_sym_Time_COLON_COLONto_ts = 78,
  anon_sym_Time_COLON_COLONto_ts_ms = 79,
  anon_sym_Time_COLON_COLONto_ts_us = 80,
  anon_sym_to_json = 81,
  anon_sym_to_str = 82,
  anon_sym_skip_empty = 83,
  anon_sym_ip4_to_int = 84,
  anon_sym_extract_main_word = 85,
  anon_sym_extract_subject_object = 86,
  anon_sym_object = 87,
  anon_sym_collect = 88,
  anon_sym_match = 89,
  anon_sym_EQ_GT = 90,
  anon_sym_BANG = 91,
  anon_sym_ends_with = 92,
  anon_sym_contains = 93,
  anon_sym_regex_match = 94,
  anon_sym_iequals = 95,
  anon_sym_is_empty = 96,
  anon_sym_gt = 97,
  anon_sym_lt = 98,
  anon_sym_eq = 99,
  anon_sym_in_range = 100,
  anon_sym_select = 101,
  anon_sym_from = 102,
  anon_sym_where = 103,
  anon_sym_STAR = 104,
  anon_sym_and = 105,
  anon_sym_or = 106,
  anon_sym_BANG_EQ = 107,
  anon_sym_LT = 108,
  anon_sym_GT = 109,
  anon_sym_LT_EQ = 110,
  anon_sym_GT_EQ = 111,
  anon_sym_not = 112,
  anon_sym_privacy_ip = 113,
  anon_sym_privacy_specify_ip = 114,
  anon_sym_privacy_id_card = 115,
  anon_sym_privacy_mobile = 116,
  anon_sym_privacy_mail = 117,
  anon_sym_privacy_domain = 118,
  anon_sym_privacy_specify_name = 119,
  anon_sym_privacy_specify_domain = 120,
  anon_sym_privacy_specify_address = 121,
  anon_sym_privacy_specify_company = 122,
  anon_sym_privacy_keymsg = 123,
  sym_string = 124,
  sym_number = 125,
  sym_ip_literal = 126,
  anon_sym_true = 127,
  anon_sym_false = 128,
  sym_source_file = 129,
  sym_header = 130,
  sym_name_field = 131,
  sym_enable_field = 132,
  sym_rule_field = 133,
  sym_static_block = 134,
  sym_static_item = 135,
  sym_aggregate_item = 136,
  sym_target_list = 137,
  sym_target = 138,
  sym_target_name = 139,
  sym__eval = 140,
  sym_take_expr = 141,
  sym_read_expr = 142,
  sym_arg_list = 143,
  sym__arg = 144,
  sym_option_arg = 145,
  sym_keys_arg = 146,
  sym_get_arg = 147,
  sym_default_body = 148,
  sym_value_expr = 149,
  sym_data_type = 150,
  sym_fun_call = 151,
  sym_fmt_expr = 152,
  sym_var_get = 153,
  sym_at_ref = 154,
  sym_pipe_expr = 155,
  sym_pipe_fun = 156,
  sym_object_expr = 157,
  sym_map_item = 158,
  sym_map_targets = 159,
  sym_collect_expr = 160,
  sym_match_expr = 161,
  sym_case_arm = 162,
  sym_multi_case_arm = 163,
  sym_default_arm = 164,
  sym__calc = 165,
  sym_condition = 166,
  sym__cond_atom = 167,
  sym_in_condition = 168,
  sym_not_condition = 169,
  sym_match_fun = 170,
  sym_sql_expr = 171,
  sym_sql_columns = 172,
  sym_sql_condition = 173,
  sym__sql_term = 174,
  sym_sql_comparison = 175,
  sym_sql_op = 176,
  sym__sql_rhs = 177,
  sym_sql_fun_call = 178,
  sym_sql_not = 179,
  sym_privacy_item = 180,
  sym_privacy_type = 181,
  sym__literal = 182,
  sym_boolean = 183,
  aux_sym_source_file_repeat1 = 184,
  aux_sym_source_file_repeat2 = 185,
  aux_sym_source_file_repeat3 = 186,
  aux_sym_header_repeat1 = 187,
  aux_sym_rule_field_repeat1 = 188,
  aux_sym_static_block_repeat1 = 189,
  aux_sym_target_list_repeat1 = 190,
  aux_sym_arg_list_repeat1 = 191,
  aux_sym_option_arg_repeat1 = 192,
  aux_sym_keys_arg_repeat1 = 193,
  aux_sym_fmt_expr_repeat1 = 194,
  aux_sym_pipe_expr_repeat1 = 195,
  aux_sym_pipe_fun_repeat1 = 196,
  aux_sym_object_expr_repeat1 = 197,
  aux_sym_match_expr_repeat1 = 198,
  aux_sym_match_expr_repeat2 = 199,
  aux_sym_multi_case_arm_repeat1 = 200,
  aux_sym_condition_repeat1 = 201,
  aux_sym_sql_condition_repeat1 = 202,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym_identifier] = "identifier",
  [sym_comment] = "comment",
  [sym_separator] = "separator",
  [anon_sym_name] = "name",
  [anon_sym_COLON] = ":",
  [anon_sym_enable] = "enable",
  [anon_sym_rule] = "rule",
  [sym_path] = "path",
  [anon_sym_static] = "static",
  [anon_sym_LBRACE] = "{",
  [anon_sym_RBRACE] = "}",
  [anon_sym_EQ] = "=",
  [anon_sym_SEMI] = ";",
  [anon_sym_COMMA] = ",",
  [anon_sym__] = "_",
  [sym_wild_key] = "wild_key",
  [anon_sym_take] = "take",
  [anon_sym_LPAREN] = "(",
  [anon_sym_RPAREN] = ")",
  [anon_sym_read] = "read",
  [anon_sym_option] = "option",
  [anon_sym_LBRACK] = "[",
  [anon_sym_RBRACK] = "]",
  [anon_sym_in] = "in",
  [anon_sym_keys] = "keys",
  [anon_sym_get] = "get",
  [sym_json_path] = "json_path",
  [anon_sym_auto] = "auto",
  [anon_sym_ip] = "ip",
  [anon_sym_chars] = "chars",
  [anon_sym_digit] = "digit",
  [anon_sym_float] = "float",
  [anon_sym_time] = "time",
  [anon_sym_bool] = "bool",
  [anon_sym_obj] = "obj",
  [anon_sym_array] = "array",
  [anon_sym_time_iso] = "time_iso",
  [anon_sym_time_3339] = "time_3339",
  [anon_sym_time_2822] = "time_2822",
  [anon_sym_time_timestamp] = "time_timestamp",
  [anon_sym_time_clf] = "time_clf",
  [anon_sym_url] = "url",
  [anon_sym_domain] = "domain",
  [anon_sym_ip_net] = "ip_net",
  [anon_sym_kv] = "kv",
  [anon_sym_json] = "json",
  [anon_sym_base64] = "base64",
  [aux_sym_data_type_token1] = "data_type_token1",
  [aux_sym_data_type_token2] = "data_type_token2",
  [anon_sym_Now_COLON_COLONtime] = "Now::time",
  [anon_sym_Now_COLON_COLONdate] = "Now::date",
  [anon_sym_Now_COLON_COLONhour] = "Now::hour",
  [anon_sym_fmt] = "fmt",
  [anon_sym_AT] = "@",
  [anon_sym_pipe] = "pipe",
  [anon_sym_PIPE] = "|",
  [anon_sym_nth] = "nth",
  [anon_sym_SLASH] = "/",
  [anon_sym_base64_decode] = "base64_decode",
  [anon_sym_path] = "path",
  [anon_sym_host] = "host",
  [anon_sym_uri] = "uri",
  [anon_sym_params] = "params",
  [anon_sym_Time_COLON_COLONto_ts_zone] = "Time::to_ts_zone",
  [anon_sym_DASH] = "-",
  [anon_sym_ms] = "ms",
  [anon_sym_us] = "us",
  [anon_sym_ss] = "ss",
  [anon_sym_s] = "s",
  [anon_sym_starts_with] = "starts_with",
  [anon_sym_map_to] = "map_to",
  [anon_sym_base64_encode] = "base64_encode",
  [anon_sym_html_escape] = "html_escape",
  [anon_sym_html_unescape] = "html_unescape",
  [anon_sym_str_escape] = "str_escape",
  [anon_sym_json_escape] = "json_escape",
  [anon_sym_json_unescape] = "json_unescape",
  [anon_sym_Time_COLON_COLONto_ts] = "Time::to_ts",
  [anon_sym_Time_COLON_COLONto_ts_ms] = "Time::to_ts_ms",
  [anon_sym_Time_COLON_COLONto_ts_us] = "Time::to_ts_us",
  [anon_sym_to_json] = "to_json",
  [anon_sym_to_str] = "to_str",
  [anon_sym_skip_empty] = "skip_empty",
  [anon_sym_ip4_to_int] = "ip4_to_int",
  [anon_sym_extract_main_word] = "extract_main_word",
  [anon_sym_extract_subject_object] = "extract_subject_object",
  [anon_sym_object] = "object",
  [anon_sym_collect] = "collect",
  [anon_sym_match] = "match",
  [anon_sym_EQ_GT] = "=>",
  [anon_sym_BANG] = "!",
  [anon_sym_ends_with] = "ends_with",
  [anon_sym_contains] = "contains",
  [anon_sym_regex_match] = "regex_match",
  [anon_sym_iequals] = "iequals",
  [anon_sym_is_empty] = "is_empty",
  [anon_sym_gt] = "gt",
  [anon_sym_lt] = "lt",
  [anon_sym_eq] = "eq",
  [anon_sym_in_range] = "in_range",
  [anon_sym_select] = "select",
  [anon_sym_from] = "from",
  [anon_sym_where] = "where",
  [anon_sym_STAR] = "*",
  [anon_sym_and] = "and",
  [anon_sym_or] = "or",
  [anon_sym_BANG_EQ] = "!=",
  [anon_sym_LT] = "<",
  [anon_sym_GT] = ">",
  [anon_sym_LT_EQ] = "<=",
  [anon_sym_GT_EQ] = ">=",
  [anon_sym_not] = "not",
  [anon_sym_privacy_ip] = "privacy_ip",
  [anon_sym_privacy_specify_ip] = "privacy_specify_ip",
  [anon_sym_privacy_id_card] = "privacy_id_card",
  [anon_sym_privacy_mobile] = "privacy_mobile",
  [anon_sym_privacy_mail] = "privacy_mail",
  [anon_sym_privacy_domain] = "privacy_domain",
  [anon_sym_privacy_specify_name] = "privacy_specify_name",
  [anon_sym_privacy_specify_domain] = "privacy_specify_domain",
  [anon_sym_privacy_specify_address] = "privacy_specify_address",
  [anon_sym_privacy_specify_company] = "privacy_specify_company",
  [anon_sym_privacy_keymsg] = "privacy_keymsg",
  [sym_string] = "string",
  [sym_number] = "number",
  [sym_ip_literal] = "ip_literal",
  [anon_sym_true] = "true",
  [anon_sym_false] = "false",
  [sym_source_file] = "source_file",
  [sym_header] = "header",
  [sym_name_field] = "name_field",
  [sym_enable_field] = "enable_field",
  [sym_rule_field] = "rule_field",
  [sym_static_block] = "static_block",
  [sym_static_item] = "static_item",
  [sym_aggregate_item] = "aggregate_item",
  [sym_target_list] = "target_list",
  [sym_target] = "target",
  [sym_target_name] = "target_name",
  [sym__eval] = "_eval",
  [sym_take_expr] = "take_expr",
  [sym_read_expr] = "read_expr",
  [sym_arg_list] = "arg_list",
  [sym__arg] = "_arg",
  [sym_option_arg] = "option_arg",
  [sym_keys_arg] = "keys_arg",
  [sym_get_arg] = "get_arg",
  [sym_default_body] = "default_body",
  [sym_value_expr] = "value_expr",
  [sym_data_type] = "data_type",
  [sym_fun_call] = "fun_call",
  [sym_fmt_expr] = "fmt_expr",
  [sym_var_get] = "var_get",
  [sym_at_ref] = "at_ref",
  [sym_pipe_expr] = "pipe_expr",
  [sym_pipe_fun] = "pipe_fun",
  [sym_object_expr] = "object_expr",
  [sym_map_item] = "map_item",
  [sym_map_targets] = "map_targets",
  [sym_collect_expr] = "collect_expr",
  [sym_match_expr] = "match_expr",
  [sym_case_arm] = "case_arm",
  [sym_multi_case_arm] = "multi_case_arm",
  [sym_default_arm] = "default_arm",
  [sym__calc] = "_calc",
  [sym_condition] = "condition",
  [sym__cond_atom] = "_cond_atom",
  [sym_in_condition] = "in_condition",
  [sym_not_condition] = "not_condition",
  [sym_match_fun] = "match_fun",
  [sym_sql_expr] = "sql_expr",
  [sym_sql_columns] = "sql_columns",
  [sym_sql_condition] = "sql_condition",
  [sym__sql_term] = "_sql_term",
  [sym_sql_comparison] = "sql_comparison",
  [sym_sql_op] = "sql_op",
  [sym__sql_rhs] = "_sql_rhs",
  [sym_sql_fun_call] = "sql_fun_call",
  [sym_sql_not] = "sql_not",
  [sym_privacy_item] = "privacy_item",
  [sym_privacy_type] = "privacy_type",
  [sym__literal] = "_literal",
  [sym_boolean] = "boolean",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym_source_file_repeat2] = "source_file_repeat2",
  [aux_sym_source_file_repeat3] = "source_file_repeat3",
  [aux_sym_header_repeat1] = "header_repeat1",
  [aux_sym_rule_field_repeat1] = "rule_field_repeat1",
  [aux_sym_static_block_repeat1] = "static_block_repeat1",
  [aux_sym_target_list_repeat1] = "target_list_repeat1",
  [aux_sym_arg_list_repeat1] = "arg_list_repeat1",
  [aux_sym_option_arg_repeat1] = "option_arg_repeat1",
  [aux_sym_keys_arg_repeat1] = "keys_arg_repeat1",
  [aux_sym_fmt_expr_repeat1] = "fmt_expr_repeat1",
  [aux_sym_pipe_expr_repeat1] = "pipe_expr_repeat1",
  [aux_sym_pipe_fun_repeat1] = "pipe_fun_repeat1",
  [aux_sym_object_expr_repeat1] = "object_expr_repeat1",
  [aux_sym_match_expr_repeat1] = "match_expr_repeat1",
  [aux_sym_match_expr_repeat2] = "match_expr_repeat2",
  [aux_sym_multi_case_arm_repeat1] = "multi_case_arm_repeat1",
  [aux_sym_condition_repeat1] = "condition_repeat1",
  [aux_sym_sql_condition_repeat1] = "sql_condition_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym_identifier] = sym_identifier,
  [sym_comment] = sym_comment,
  [sym_separator] = sym_separator,
  [anon_sym_name] = anon_sym_name,
  [anon_sym_COLON] = anon_sym_COLON,
  [anon_sym_enable] = anon_sym_enable,
  [anon_sym_rule] = anon_sym_rule,
  [sym_path] = sym_path,
  [anon_sym_static] = anon_sym_static,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [anon_sym_EQ] = anon_sym_EQ,
  [anon_sym_SEMI] = anon_sym_SEMI,
  [anon_sym_COMMA] = anon_sym_COMMA,
  [anon_sym__] = anon_sym__,
  [sym_wild_key] = sym_wild_key,
  [anon_sym_take] = anon_sym_take,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [anon_sym_read] = anon_sym_read,
  [anon_sym_option] = anon_sym_option,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [anon_sym_in] = anon_sym_in,
  [anon_sym_keys] = anon_sym_keys,
  [anon_sym_get] = anon_sym_get,
  [sym_json_path] = sym_json_path,
  [anon_sym_auto] = anon_sym_auto,
  [anon_sym_ip] = anon_sym_ip,
  [anon_sym_chars] = anon_sym_chars,
  [anon_sym_digit] = anon_sym_digit,
  [anon_sym_float] = anon_sym_float,
  [anon_sym_time] = anon_sym_time,
  [anon_sym_bool] = anon_sym_bool,
  [anon_sym_obj] = anon_sym_obj,
  [anon_sym_array] = anon_sym_array,
  [anon_sym_time_iso] = anon_sym_time_iso,
  [anon_sym_time_3339] = anon_sym_time_3339,
  [anon_sym_time_2822] = anon_sym_time_2822,
  [anon_sym_time_timestamp] = anon_sym_time_timestamp,
  [anon_sym_time_clf] = anon_sym_time_clf,
  [anon_sym_url] = anon_sym_url,
  [anon_sym_domain] = anon_sym_domain,
  [anon_sym_ip_net] = anon_sym_ip_net,
  [anon_sym_kv] = anon_sym_kv,
  [anon_sym_json] = anon_sym_json,
  [anon_sym_base64] = anon_sym_base64,
  [aux_sym_data_type_token1] = aux_sym_data_type_token1,
  [aux_sym_data_type_token2] = aux_sym_data_type_token2,
  [anon_sym_Now_COLON_COLONtime] = anon_sym_Now_COLON_COLONtime,
  [anon_sym_Now_COLON_COLONdate] = anon_sym_Now_COLON_COLONdate,
  [anon_sym_Now_COLON_COLONhour] = anon_sym_Now_COLON_COLONhour,
  [anon_sym_fmt] = anon_sym_fmt,
  [anon_sym_AT] = anon_sym_AT,
  [anon_sym_pipe] = anon_sym_pipe,
  [anon_sym_PIPE] = anon_sym_PIPE,
  [anon_sym_nth] = anon_sym_nth,
  [anon_sym_SLASH] = anon_sym_SLASH,
  [anon_sym_base64_decode] = anon_sym_base64_decode,
  [anon_sym_path] = anon_sym_path,
  [anon_sym_host] = anon_sym_host,
  [anon_sym_uri] = anon_sym_uri,
  [anon_sym_params] = anon_sym_params,
  [anon_sym_Time_COLON_COLONto_ts_zone] = anon_sym_Time_COLON_COLONto_ts_zone,
  [anon_sym_DASH] = anon_sym_DASH,
  [anon_sym_ms] = anon_sym_ms,
  [anon_sym_us] = anon_sym_us,
  [anon_sym_ss] = anon_sym_ss,
  [anon_sym_s] = anon_sym_s,
  [anon_sym_starts_with] = anon_sym_starts_with,
  [anon_sym_map_to] = anon_sym_map_to,
  [anon_sym_base64_encode] = anon_sym_base64_encode,
  [anon_sym_html_escape] = anon_sym_html_escape,
  [anon_sym_html_unescape] = anon_sym_html_unescape,
  [anon_sym_str_escape] = anon_sym_str_escape,
  [anon_sym_json_escape] = anon_sym_json_escape,
  [anon_sym_json_unescape] = anon_sym_json_unescape,
  [anon_sym_Time_COLON_COLONto_ts] = anon_sym_Time_COLON_COLONto_ts,
  [anon_sym_Time_COLON_COLONto_ts_ms] = anon_sym_Time_COLON_COLONto_ts_ms,
  [anon_sym_Time_COLON_COLONto_ts_us] = anon_sym_Time_COLON_COLONto_ts_us,
  [anon_sym_to_json] = anon_sym_to_json,
  [anon_sym_to_str] = anon_sym_to_str,
  [anon_sym_skip_empty] = anon_sym_skip_empty,
  [anon_sym_ip4_to_int] = anon_sym_ip4_to_int,
  [anon_sym_extract_main_word] = anon_sym_extract_main_word,
  [anon_sym_extract_subject_object] = anon_sym_extract_subject_object,
  [anon_sym_object] = anon_sym_object,
  [anon_sym_collect] = anon_sym_collect,
  [anon_sym_match] = anon_sym_match,
  [anon_sym_EQ_GT] = anon_sym_EQ_GT,
  [anon_sym_BANG] = anon_sym_BANG,
  [anon_sym_ends_with] = anon_sym_ends_with,
  [anon_sym_contains] = anon_sym_contains,
  [anon_sym_regex_match] = anon_sym_regex_match,
  [anon_sym_iequals] = anon_sym_iequals,
  [anon_sym_is_empty] = anon_sym_is_empty,
  [anon_sym_gt] = anon_sym_gt,
  [anon_sym_lt] = anon_sym_lt,
  [anon_sym_eq] = anon_sym_eq,
  [anon_sym_in_range] = anon_sym_in_range,
  [anon_sym_select] = anon_sym_select,
  [anon_sym_from] = anon_sym_from,
  [anon_sym_where] = anon_sym_where,
  [anon_sym_STAR] = anon_sym_STAR,
  [anon_sym_and] = anon_sym_and,
  [anon_sym_or] = anon_sym_or,
  [anon_sym_BANG_EQ] = anon_sym_BANG_EQ,
  [anon_sym_LT] = anon_sym_LT,
  [anon_sym_GT] = anon_sym_GT,
  [anon_sym_LT_EQ] = anon_sym_LT_EQ,
  [anon_sym_GT_EQ] = anon_sym_GT_EQ,
  [anon_sym_not] = anon_sym_not,
  [anon_sym_privacy_ip] = anon_sym_privacy_ip,
  [anon_sym_privacy_specify_ip] = anon_sym_privacy_specify_ip,
  [anon_sym_privacy_id_card] = anon_sym_privacy_id_card,
  [anon_sym_privacy_mobile] = anon_sym_privacy_mobile,
  [anon_sym_privacy_mail] = anon_sym_privacy_mail,
  [anon_sym_privacy_domain] = anon_sym_privacy_domain,
  [anon_sym_privacy_specify_name] = anon_sym_privacy_specify_name,
  [anon_sym_privacy_specify_domain] = anon_sym_privacy_specify_domain,
  [anon_sym_privacy_specify_address] = anon_sym_privacy_specify_address,
  [anon_sym_privacy_specify_company] = anon_sym_privacy_specify_company,
  [anon_sym_privacy_keymsg] = anon_sym_privacy_keymsg,
  [sym_string] = sym_string,
  [sym_number] = sym_number,
  [sym_ip_literal] = sym_ip_literal,
  [anon_sym_true] = anon_sym_true,
  [anon_sym_false] = anon_sym_false,
  [sym_source_file] = sym_source_file,
  [sym_header] = sym_header,
  [sym_name_field] = sym_name_field,
  [sym_enable_field] = sym_enable_field,
  [sym_rule_field] = sym_rule_field,
  [sym_static_block] = sym_static_block,
  [sym_static_item] = sym_static_item,
  [sym_aggregate_item] = sym_aggregate_item,
  [sym_target_list] = sym_target_list,
  [sym_target] = sym_target,
  [sym_target_name] = sym_target_name,
  [sym__eval] = sym__eval,
  [sym_take_expr] = sym_take_expr,
  [sym_read_expr] = sym_read_expr,
  [sym_arg_list] = sym_arg_list,
  [sym__arg] = sym__arg,
  [sym_option_arg] = sym_option_arg,
  [sym_keys_arg] = sym_keys_arg,
  [sym_get_arg] = sym_get_arg,
  [sym_default_body] = sym_default_body,
  [sym_value_expr] = sym_value_expr,
  [sym_data_type] = sym_data_type,
  [sym_fun_call] = sym_fun_call,
  [sym_fmt_expr] = sym_fmt_expr,
  [sym_var_get] = sym_var_get,
  [sym_at_ref] = sym_at_ref,
  [sym_pipe_expr] = sym_pipe_expr,
  [sym_pipe_fun] = sym_pipe_fun,
  [sym_object_expr] = sym_object_expr,
  [sym_map_item] = sym_map_item,
  [sym_map_targets] = sym_map_targets,
  [sym_collect_expr] = sym_collect_expr,
  [sym_match_expr] = sym_match_expr,
  [sym_case_arm] = sym_case_arm,
  [sym_multi_case_arm] = sym_multi_case_arm,
  [sym_default_arm] = sym_default_arm,
  [sym__calc] = sym__calc,
  [sym_condition] = sym_condition,
  [sym__cond_atom] = sym__cond_atom,
  [sym_in_condition] = sym_in_condition,
  [sym_not_condition] = sym_not_condition,
  [sym_match_fun] = sym_match_fun,
  [sym_sql_expr] = sym_sql_expr,
  [sym_sql_columns] = sym_sql_columns,
  [sym_sql_condition] = sym_sql_condition,
  [sym__sql_term] = sym__sql_term,
  [sym_sql_comparison] = sym_sql_comparison,
  [sym_sql_op] = sym_sql_op,
  [sym__sql_rhs] = sym__sql_rhs,
  [sym_sql_fun_call] = sym_sql_fun_call,
  [sym_sql_not] = sym_sql_not,
  [sym_privacy_item] = sym_privacy_item,
  [sym_privacy_type] = sym_privacy_type,
  [sym__literal] = sym__literal,
  [sym_boolean] = sym_boolean,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym_source_file_repeat2] = aux_sym_source_file_repeat2,
  [aux_sym_source_file_repeat3] = aux_sym_source_file_repeat3,
  [aux_sym_header_repeat1] = aux_sym_header_repeat1,
  [aux_sym_rule_field_repeat1] = aux_sym_rule_field_repeat1,
  [aux_sym_static_block_repeat1] = aux_sym_static_block_repeat1,
  [aux_sym_target_list_repeat1] = aux_sym_target_list_repeat1,
  [aux_sym_arg_list_repeat1] = aux_sym_arg_list_repeat1,
  [aux_sym_option_arg_repeat1] = aux_sym_option_arg_repeat1,
  [aux_sym_keys_arg_repeat1] = aux_sym_keys_arg_repeat1,
  [aux_sym_fmt_expr_repeat1] = aux_sym_fmt_expr_repeat1,
  [aux_sym_pipe_expr_repeat1] = aux_sym_pipe_expr_repeat1,
  [aux_sym_pipe_fun_repeat1] = aux_sym_pipe_fun_repeat1,
  [aux_sym_object_expr_repeat1] = aux_sym_object_expr_repeat1,
  [aux_sym_match_expr_repeat1] = aux_sym_match_expr_repeat1,
  [aux_sym_match_expr_repeat2] = aux_sym_match_expr_repeat2,
  [aux_sym_multi_case_arm_repeat1] = aux_sym_multi_case_arm_repeat1,
  [aux_sym_condition_repeat1] = aux_sym_condition_repeat1,
  [aux_sym_sql_condition_repeat1] = aux_sym_sql_condition_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [sym_identifier] = {
    .visible = true,
    .named = true,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_separator] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_name] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_enable] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_rule] = {
    .visible = true,
    .named = false,
  },
  [sym_path] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_static] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SEMI] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COMMA] = {
    .visible = true,
    .named = false,
  },
  [anon_sym__] = {
    .visible = true,
    .named = false,
  },
  [sym_wild_key] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_take] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_read] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_option] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_in] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_keys] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_get] = {
    .visible = true,
    .named = false,
  },
  [sym_json_path] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_auto] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ip] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_chars] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_digit] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_float] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_time] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_bool] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_obj] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_array] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_time_iso] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_time_3339] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_time_2822] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_time_timestamp] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_time_clf] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_url] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_domain] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ip_net] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_kv] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_json] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_base64] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_data_type_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_data_type_token2] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_Now_COLON_COLONtime] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Now_COLON_COLONdate] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Now_COLON_COLONhour] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_fmt] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_pipe] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PIPE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_nth] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SLASH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_base64_decode] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_path] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_host] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_uri] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_params] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Time_COLON_COLONto_ts_zone] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DASH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ms] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_us] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ss] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_s] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_starts_with] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_map_to] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_base64_encode] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_html_escape] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_html_unescape] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_str_escape] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_json_escape] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_json_unescape] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Time_COLON_COLONto_ts] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Time_COLON_COLONto_ts_ms] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Time_COLON_COLONto_ts_us] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_to_json] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_to_str] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_skip_empty] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ip4_to_int] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_extract_main_word] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_extract_subject_object] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_object] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_collect] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_match] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANG] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ends_with] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_contains] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_regex_match] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_iequals] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_is_empty] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_gt] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_lt] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_eq] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_in_range] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_select] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_from] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_where] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_STAR] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_and] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_or] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANG_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_not] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_privacy_ip] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_privacy_specify_ip] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_privacy_id_card] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_privacy_mobile] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_privacy_mail] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_privacy_domain] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_privacy_specify_name] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_privacy_specify_domain] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_privacy_specify_address] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_privacy_specify_company] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_privacy_keymsg] = {
    .visible = true,
    .named = false,
  },
  [sym_string] = {
    .visible = true,
    .named = true,
  },
  [sym_number] = {
    .visible = true,
    .named = true,
  },
  [sym_ip_literal] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_true] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_false] = {
    .visible = true,
    .named = false,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym_header] = {
    .visible = true,
    .named = true,
  },
  [sym_name_field] = {
    .visible = true,
    .named = true,
  },
  [sym_enable_field] = {
    .visible = true,
    .named = true,
  },
  [sym_rule_field] = {
    .visible = true,
    .named = true,
  },
  [sym_static_block] = {
    .visible = true,
    .named = true,
  },
  [sym_static_item] = {
    .visible = true,
    .named = true,
  },
  [sym_aggregate_item] = {
    .visible = true,
    .named = true,
  },
  [sym_target_list] = {
    .visible = true,
    .named = true,
  },
  [sym_target] = {
    .visible = true,
    .named = true,
  },
  [sym_target_name] = {
    .visible = true,
    .named = true,
  },
  [sym__eval] = {
    .visible = false,
    .named = true,
  },
  [sym_take_expr] = {
    .visible = true,
    .named = true,
  },
  [sym_read_expr] = {
    .visible = true,
    .named = true,
  },
  [sym_arg_list] = {
    .visible = true,
    .named = true,
  },
  [sym__arg] = {
    .visible = false,
    .named = true,
  },
  [sym_option_arg] = {
    .visible = true,
    .named = true,
  },
  [sym_keys_arg] = {
    .visible = true,
    .named = true,
  },
  [sym_get_arg] = {
    .visible = true,
    .named = true,
  },
  [sym_default_body] = {
    .visible = true,
    .named = true,
  },
  [sym_value_expr] = {
    .visible = true,
    .named = true,
  },
  [sym_data_type] = {
    .visible = true,
    .named = true,
  },
  [sym_fun_call] = {
    .visible = true,
    .named = true,
  },
  [sym_fmt_expr] = {
    .visible = true,
    .named = true,
  },
  [sym_var_get] = {
    .visible = true,
    .named = true,
  },
  [sym_at_ref] = {
    .visible = true,
    .named = true,
  },
  [sym_pipe_expr] = {
    .visible = true,
    .named = true,
  },
  [sym_pipe_fun] = {
    .visible = true,
    .named = true,
  },
  [sym_object_expr] = {
    .visible = true,
    .named = true,
  },
  [sym_map_item] = {
    .visible = true,
    .named = true,
  },
  [sym_map_targets] = {
    .visible = true,
    .named = true,
  },
  [sym_collect_expr] = {
    .visible = true,
    .named = true,
  },
  [sym_match_expr] = {
    .visible = true,
    .named = true,
  },
  [sym_case_arm] = {
    .visible = true,
    .named = true,
  },
  [sym_multi_case_arm] = {
    .visible = true,
    .named = true,
  },
  [sym_default_arm] = {
    .visible = true,
    .named = true,
  },
  [sym__calc] = {
    .visible = false,
    .named = true,
  },
  [sym_condition] = {
    .visible = true,
    .named = true,
  },
  [sym__cond_atom] = {
    .visible = false,
    .named = true,
  },
  [sym_in_condition] = {
    .visible = true,
    .named = true,
  },
  [sym_not_condition] = {
    .visible = true,
    .named = true,
  },
  [sym_match_fun] = {
    .visible = true,
    .named = true,
  },
  [sym_sql_expr] = {
    .visible = true,
    .named = true,
  },
  [sym_sql_columns] = {
    .visible = true,
    .named = true,
  },
  [sym_sql_condition] = {
    .visible = true,
    .named = true,
  },
  [sym__sql_term] = {
    .visible = false,
    .named = true,
  },
  [sym_sql_comparison] = {
    .visible = true,
    .named = true,
  },
  [sym_sql_op] = {
    .visible = true,
    .named = true,
  },
  [sym__sql_rhs] = {
    .visible = false,
    .named = true,
  },
  [sym_sql_fun_call] = {
    .visible = true,
    .named = true,
  },
  [sym_sql_not] = {
    .visible = true,
    .named = true,
  },
  [sym_privacy_item] = {
    .visible = true,
    .named = true,
  },
  [sym_privacy_type] = {
    .visible = true,
    .named = true,
  },
  [sym__literal] = {
    .visible = false,
    .named = true,
  },
  [sym_boolean] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_source_file_repeat2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_source_file_repeat3] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_header_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_rule_field_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_static_block_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_target_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_arg_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_option_arg_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_keys_arg_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_fmt_expr_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_pipe_expr_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_pipe_fun_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_object_expr_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_match_expr_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_match_expr_repeat2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_multi_case_arm_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_condition_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_sql_condition_repeat1] = {
    .visible = false,
    .named = false,
  },
};

enum ts_field_identifiers {
  field_name = 1,
  field_type = 2,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_name] = "name",
  [field_type] = "type",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [1] = {.index = 0, .length = 1},
  [2] = {.index = 1, .length = 1},
  [3] = {.index = 2, .length = 2},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_name, 2},
  [1] =
    {field_name, 0},
  [2] =
    {field_name, 0},
    {field_type, 2},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 3,
  [4] = 4,
  [5] = 5,
  [6] = 6,
  [7] = 7,
  [8] = 8,
  [9] = 9,
  [10] = 10,
  [11] = 11,
  [12] = 12,
  [13] = 13,
  [14] = 14,
  [15] = 15,
  [16] = 16,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 23,
  [24] = 24,
  [25] = 25,
  [26] = 26,
  [27] = 27,
  [28] = 28,
  [29] = 29,
  [30] = 30,
  [31] = 31,
  [32] = 30,
  [33] = 33,
  [34] = 34,
  [35] = 35,
  [36] = 36,
  [37] = 37,
  [38] = 38,
  [39] = 39,
  [40] = 40,
  [41] = 41,
  [42] = 42,
  [43] = 43,
  [44] = 44,
  [45] = 45,
  [46] = 46,
  [47] = 47,
  [48] = 48,
  [49] = 49,
  [50] = 50,
  [51] = 51,
  [52] = 52,
  [53] = 46,
  [54] = 48,
  [55] = 55,
  [56] = 14,
  [57] = 16,
  [58] = 13,
  [59] = 59,
  [60] = 15,
  [61] = 61,
  [62] = 62,
  [63] = 63,
  [64] = 64,
  [65] = 65,
  [66] = 19,
  [67] = 21,
  [68] = 26,
  [69] = 65,
  [70] = 25,
  [71] = 22,
  [72] = 24,
  [73] = 23,
  [74] = 74,
  [75] = 75,
  [76] = 76,
  [77] = 77,
  [78] = 78,
  [79] = 79,
  [80] = 80,
  [81] = 81,
  [82] = 82,
  [83] = 83,
  [84] = 84,
  [85] = 85,
  [86] = 86,
  [87] = 87,
  [88] = 88,
  [89] = 89,
  [90] = 90,
  [91] = 91,
  [92] = 92,
  [93] = 93,
  [94] = 94,
  [95] = 95,
  [96] = 96,
  [97] = 97,
  [98] = 98,
  [99] = 99,
  [100] = 100,
  [101] = 101,
  [102] = 101,
  [103] = 103,
  [104] = 104,
  [105] = 105,
  [106] = 95,
  [107] = 107,
  [108] = 108,
  [109] = 109,
  [110] = 110,
  [111] = 111,
  [112] = 112,
  [113] = 113,
  [114] = 114,
  [115] = 115,
  [116] = 116,
  [117] = 117,
  [118] = 118,
  [119] = 119,
  [120] = 120,
  [121] = 121,
  [122] = 122,
  [123] = 123,
  [124] = 124,
  [125] = 125,
  [126] = 126,
  [127] = 127,
  [128] = 128,
  [129] = 129,
  [130] = 130,
  [131] = 131,
  [132] = 132,
  [133] = 133,
  [134] = 134,
  [135] = 135,
  [136] = 136,
  [137] = 137,
  [138] = 138,
  [139] = 139,
  [140] = 140,
  [141] = 141,
  [142] = 142,
  [143] = 143,
  [144] = 144,
  [145] = 145,
  [146] = 146,
  [147] = 147,
  [148] = 148,
  [149] = 149,
  [150] = 150,
  [151] = 151,
  [152] = 152,
  [153] = 153,
  [154] = 154,
  [155] = 155,
  [156] = 156,
  [157] = 157,
  [158] = 158,
  [159] = 159,
  [160] = 160,
  [161] = 161,
  [162] = 162,
  [163] = 163,
  [164] = 164,
  [165] = 165,
  [166] = 166,
  [167] = 167,
  [168] = 168,
  [169] = 169,
  [170] = 170,
  [171] = 171,
  [172] = 172,
  [173] = 173,
  [174] = 174,
  [175] = 175,
  [176] = 176,
  [177] = 177,
  [178] = 178,
  [179] = 179,
  [180] = 180,
  [181] = 181,
  [182] = 182,
  [183] = 183,
  [184] = 184,
  [185] = 185,
  [186] = 186,
  [187] = 187,
  [188] = 188,
  [189] = 189,
  [190] = 190,
  [191] = 191,
  [192] = 192,
  [193] = 193,
  [194] = 194,
  [195] = 195,
  [196] = 196,
  [197] = 197,
  [198] = 198,
  [199] = 199,
  [200] = 200,
  [201] = 201,
  [202] = 202,
  [203] = 203,
  [204] = 204,
  [205] = 205,
  [206] = 206,
  [207] = 207,
  [208] = 208,
  [209] = 209,
  [210] = 210,
  [211] = 211,
  [212] = 212,
  [213] = 213,
  [214] = 214,
  [215] = 215,
  [216] = 216,
  [217] = 217,
  [218] = 218,
  [219] = 219,
  [220] = 195,
  [221] = 221,
  [222] = 222,
  [223] = 223,
  [224] = 224,
  [225] = 225,
  [226] = 226,
  [227] = 227,
  [228] = 228,
  [229] = 229,
  [230] = 230,
  [231] = 231,
  [232] = 232,
  [233] = 233,
  [234] = 234,
  [235] = 235,
  [236] = 236,
  [237] = 237,
  [238] = 238,
  [239] = 239,
  [240] = 240,
  [241] = 241,
  [242] = 242,
  [243] = 243,
  [244] = 244,
  [245] = 245,
  [246] = 246,
  [247] = 247,
  [248] = 248,
  [249] = 249,
  [250] = 250,
  [251] = 251,
  [252] = 252,
  [253] = 253,
  [254] = 254,
  [255] = 255,
  [256] = 256,
  [257] = 257,
  [258] = 258,
  [259] = 259,
  [260] = 260,
  [261] = 261,
  [262] = 262,
  [263] = 263,
  [264] = 264,
  [265] = 265,
  [266] = 266,
  [267] = 267,
  [268] = 268,
  [269] = 269,
  [270] = 270,
  [271] = 271,
  [272] = 272,
  [273] = 273,
  [274] = 274,
  [275] = 275,
  [276] = 276,
  [277] = 277,
  [278] = 278,
  [279] = 279,
  [280] = 280,
  [281] = 281,
  [282] = 282,
  [283] = 283,
  [284] = 284,
  [285] = 285,
  [286] = 286,
  [287] = 287,
  [288] = 288,
  [289] = 289,
  [290] = 290,
  [291] = 291,
  [292] = 292,
  [293] = 293,
  [294] = 294,
  [295] = 295,
  [296] = 296,
  [297] = 297,
  [298] = 298,
  [299] = 299,
  [300] = 300,
  [301] = 301,
  [302] = 302,
  [303] = 303,
  [304] = 304,
  [305] = 305,
  [306] = 306,
  [307] = 307,
  [308] = 308,
  [309] = 309,
  [310] = 310,
  [311] = 311,
  [312] = 312,
  [313] = 313,
  [314] = 314,
  [315] = 315,
  [316] = 316,
  [317] = 317,
  [318] = 300,
  [319] = 319,
  [320] = 320,
  [321] = 321,
  [322] = 240,
  [323] = 242,
  [324] = 263,
  [325] = 325,
  [326] = 255,
  [327] = 254,
  [328] = 328,
  [329] = 281,
  [330] = 259,
  [331] = 287,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(47);
      ADVANCE_MAP(
        '!', 90,
        '"', 4,
        '#', 49,
        '\'', 6,
        '(', 64,
        ')', 65,
        '*', 91,
        ',', 61,
        '-', 84,
        '/', 81,
        ':', 51,
        ';', 60,
        '<', 93,
        '=', 59,
        '>', 94,
        '@', 78,
        'N', 117,
        'T', 111,
        '[', 66,
        ']', 67,
        'a', 119,
        't', 112,
        '{', 56,
        '|', 79,
        '}', 57,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(98);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 1:
      ADVANCE_MAP(
        '!', 14,
        '#', 49,
        '(', 64,
        ')', 65,
        ',', 61,
        '-', 83,
        '/', 80,
        ':', 51,
        '<', 93,
        '=', 58,
        '>', 94,
        '@', 78,
        'N', 117,
        'a', 121,
        't', 113,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(100);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 2:
      ADVANCE_MAP(
        '!', 89,
        '#', 49,
        '(', 64,
        ')', 65,
        ',', 61,
        '/', 11,
        ';', 60,
        'a', 121,
        't', 113,
        '{', 56,
        '|', 79,
        '}', 57,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(2);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 3:
      if (lookahead == '"') ADVANCE(4);
      if (lookahead == '#') ADVANCE(49);
      if (lookahead == '\'') ADVANCE(6);
      if (lookahead == '/') ADVANCE(11);
      if (lookahead == 'N') ADVANCE(117);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(3);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(100);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 4:
      if (lookahead == '"') ADVANCE(97);
      if (lookahead == '\\') ADVANCE(43);
      if (lookahead != 0) ADVANCE(4);
      END_STATE();
    case 5:
      if (lookahead == '#') ADVANCE(49);
      if (lookahead == '/') ADVANCE(11);
      if (lookahead == 'T') ADVANCE(111);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(5);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 6:
      if (lookahead == '\'') ADVANCE(97);
      if (lookahead == '\\') ADVANCE(44);
      if (lookahead != 0) ADVANCE(6);
      END_STATE();
    case 7:
      if (lookahead == '-') ADVANCE(8);
      END_STATE();
    case 8:
      if (lookahead == '-') ADVANCE(50);
      END_STATE();
    case 9:
      if (lookahead == '-') ADVANCE(55);
      if (lookahead == '/') ADVANCE(48);
      if (lookahead == '[' ||
          lookahead == ']') ADVANCE(68);
      if (lookahead == '*' ||
          ('.' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(52);
      END_STATE();
    case 10:
      if (lookahead == '.') ADVANCE(38);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(10);
      END_STATE();
    case 11:
      if (lookahead == '/') ADVANCE(49);
      END_STATE();
    case 12:
      if (lookahead == ':') ADVANCE(18);
      END_STATE();
    case 13:
      if (lookahead == ':') ADVANCE(35);
      END_STATE();
    case 14:
      if (lookahead == '=') ADVANCE(92);
      END_STATE();
    case 15:
      if (lookahead == '>') ADVANCE(88);
      END_STATE();
    case 16:
      if (lookahead == '_') ADVANCE(34);
      END_STATE();
    case 17:
      if (lookahead == 'a') ADVANCE(33);
      END_STATE();
    case 18:
      if (lookahead == 'd') ADVANCE(17);
      if (lookahead == 'h') ADVANCE(26);
      if (lookahead == 't') ADVANCE(22);
      END_STATE();
    case 19:
      if (lookahead == 'e') ADVANCE(76);
      END_STATE();
    case 20:
      if (lookahead == 'e') ADVANCE(75);
      END_STATE();
    case 21:
      if (lookahead == 'e') ADVANCE(82);
      END_STATE();
    case 22:
      if (lookahead == 'i') ADVANCE(23);
      END_STATE();
    case 23:
      if (lookahead == 'm') ADVANCE(20);
      END_STATE();
    case 24:
      if (lookahead == 'm') ADVANCE(31);
      if (lookahead == 'u') ADVANCE(32);
      if (lookahead == 'z') ADVANCE(28);
      END_STATE();
    case 25:
      if (lookahead == 'n') ADVANCE(21);
      END_STATE();
    case 26:
      if (lookahead == 'o') ADVANCE(36);
      END_STATE();
    case 27:
      if (lookahead == 'o') ADVANCE(16);
      END_STATE();
    case 28:
      if (lookahead == 'o') ADVANCE(25);
      END_STATE();
    case 29:
      if (lookahead == 'r') ADVANCE(77);
      END_STATE();
    case 30:
      if (lookahead == 's') ADVANCE(85);
      END_STATE();
    case 31:
      if (lookahead == 's') ADVANCE(86);
      END_STATE();
    case 32:
      if (lookahead == 's') ADVANCE(87);
      END_STATE();
    case 33:
      if (lookahead == 't') ADVANCE(19);
      END_STATE();
    case 34:
      if (lookahead == 't') ADVANCE(30);
      END_STATE();
    case 35:
      if (lookahead == 't') ADVANCE(27);
      END_STATE();
    case 36:
      if (lookahead == 'u') ADVANCE(29);
      END_STATE();
    case 37:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(10);
      END_STATE();
    case 38:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(102);
      END_STATE();
    case 39:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(101);
      END_STATE();
    case 40:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(99);
      END_STATE();
    case 41:
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(73);
      END_STATE();
    case 42:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(74);
      END_STATE();
    case 43:
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(4);
      END_STATE();
    case 44:
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(6);
      END_STATE();
    case 45:
      if (eof) ADVANCE(47);
      ADVANCE_MAP(
        '"', 4,
        '#', 49,
        '\'', 6,
        '(', 64,
        ')', 65,
        '*', 91,
        ',', 61,
        '-', 7,
        '/', 9,
        ';', 60,
        '=', 15,
        '@', 78,
        '{', 56,
        '|', 79,
        '}', 57,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(45);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(98);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 46:
      if (eof) ADVANCE(47);
      ADVANCE_MAP(
        '#', 49,
        '*', 63,
        ',', 61,
        '-', 7,
        '/', 11,
        ':', 51,
        '=', 58,
        ']', 67,
        '}', 57,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(46);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(103);
      END_STATE();
    case 47:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '*' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(48);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(49);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(49);
      END_STATE();
    case 50:
      ACCEPT_TOKEN(sym_separator);
      END_STATE();
    case 51:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 52:
      ACCEPT_TOKEN(sym_path);
      if (lookahead == '-') ADVANCE(55);
      if (lookahead == '[' ||
          lookahead == ']') ADVANCE(68);
      if (lookahead == '*' ||
          ('.' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(52);
      END_STATE();
    case 53:
      ACCEPT_TOKEN(sym_path);
      if (lookahead == '*' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '_') ADVANCE(55);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(74);
      END_STATE();
    case 54:
      ACCEPT_TOKEN(sym_path);
      if (lookahead == '*' ||
          ('-' <= lookahead && lookahead <= '9')) ADVANCE(55);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(73);
      END_STATE();
    case 55:
      ACCEPT_TOKEN(sym_path);
      if (lookahead == '*' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(55);
      END_STATE();
    case 56:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 57:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 58:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 59:
      ACCEPT_TOKEN(anon_sym_EQ);
      if (lookahead == '>') ADVANCE(88);
      END_STATE();
    case 60:
      ACCEPT_TOKEN(anon_sym_SEMI);
      END_STATE();
    case 61:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 62:
      ACCEPT_TOKEN(sym_wild_key);
      END_STATE();
    case 63:
      ACCEPT_TOKEN(sym_wild_key);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(63);
      END_STATE();
    case 64:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 65:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 66:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 67:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 68:
      ACCEPT_TOKEN(sym_json_path);
      if (lookahead == '*' ||
          ('.' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= '[') ||
          lookahead == ']' ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(68);
      END_STATE();
    case 69:
      ACCEPT_TOKEN(anon_sym_time);
      if (lookahead == '/') ADVANCE(53);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(anon_sym_time);
      if (lookahead == '/') ADVANCE(42);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 71:
      ACCEPT_TOKEN(anon_sym_array);
      if (lookahead == '/') ADVANCE(54);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 72:
      ACCEPT_TOKEN(anon_sym_array);
      if (lookahead == '/') ADVANCE(41);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 73:
      ACCEPT_TOKEN(aux_sym_data_type_token1);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(73);
      END_STATE();
    case 74:
      ACCEPT_TOKEN(aux_sym_data_type_token2);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(74);
      END_STATE();
    case 75:
      ACCEPT_TOKEN(anon_sym_Now_COLON_COLONtime);
      END_STATE();
    case 76:
      ACCEPT_TOKEN(anon_sym_Now_COLON_COLONdate);
      END_STATE();
    case 77:
      ACCEPT_TOKEN(anon_sym_Now_COLON_COLONhour);
      END_STATE();
    case 78:
      ACCEPT_TOKEN(anon_sym_AT);
      END_STATE();
    case 79:
      ACCEPT_TOKEN(anon_sym_PIPE);
      END_STATE();
    case 80:
      ACCEPT_TOKEN(anon_sym_SLASH);
      if (lookahead == '/') ADVANCE(49);
      END_STATE();
    case 81:
      ACCEPT_TOKEN(anon_sym_SLASH);
      if (lookahead == '/') ADVANCE(48);
      END_STATE();
    case 82:
      ACCEPT_TOKEN(anon_sym_Time_COLON_COLONto_ts_zone);
      END_STATE();
    case 83:
      ACCEPT_TOKEN(anon_sym_DASH);
      END_STATE();
    case 84:
      ACCEPT_TOKEN(anon_sym_DASH);
      if (lookahead == '-') ADVANCE(8);
      END_STATE();
    case 85:
      ACCEPT_TOKEN(anon_sym_Time_COLON_COLONto_ts);
      if (lookahead == '_') ADVANCE(24);
      END_STATE();
    case 86:
      ACCEPT_TOKEN(anon_sym_Time_COLON_COLONto_ts_ms);
      END_STATE();
    case 87:
      ACCEPT_TOKEN(anon_sym_Time_COLON_COLONto_ts_us);
      END_STATE();
    case 88:
      ACCEPT_TOKEN(anon_sym_EQ_GT);
      END_STATE();
    case 89:
      ACCEPT_TOKEN(anon_sym_BANG);
      END_STATE();
    case 90:
      ACCEPT_TOKEN(anon_sym_BANG);
      if (lookahead == '=') ADVANCE(92);
      END_STATE();
    case 91:
      ACCEPT_TOKEN(anon_sym_STAR);
      END_STATE();
    case 92:
      ACCEPT_TOKEN(anon_sym_BANG_EQ);
      END_STATE();
    case 93:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '=') ADVANCE(95);
      END_STATE();
    case 94:
      ACCEPT_TOKEN(anon_sym_GT);
      if (lookahead == '=') ADVANCE(96);
      END_STATE();
    case 95:
      ACCEPT_TOKEN(anon_sym_LT_EQ);
      END_STATE();
    case 96:
      ACCEPT_TOKEN(anon_sym_GT_EQ);
      END_STATE();
    case 97:
      ACCEPT_TOKEN(sym_string);
      END_STATE();
    case 98:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == '.') ADVANCE(40);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(98);
      END_STATE();
    case 99:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == '.') ADVANCE(37);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(99);
      END_STATE();
    case 100:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == '.') ADVANCE(39);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(100);
      END_STATE();
    case 101:
      ACCEPT_TOKEN(sym_number);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(101);
      END_STATE();
    case 102:
      ACCEPT_TOKEN(sym_ip_literal);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(102);
      END_STATE();
    case 103:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '*') ADVANCE(62);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(103);
      END_STATE();
    case 104:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == ':') ADVANCE(12);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 105:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == ':') ADVANCE(13);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 106:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(123);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 107:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(124);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 108:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(69);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 109:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(70);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 110:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(105);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 111:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(114);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 112:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(115);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 113:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(116);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 114:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'm') ADVANCE(110);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 115:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'm') ADVANCE(108);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 116:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'm') ADVANCE(109);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 117:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(122);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 118:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(106);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 119:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(118);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 120:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(107);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 121:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(120);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 122:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'w') ADVANCE(104);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 123:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'y') ADVANCE(71);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 124:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'y') ADVANCE(72);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    case 125:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(125);
      END_STATE();
    default:
      return false;
  }
}

static bool ts_lex_keywords(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      ADVANCE_MAP(
        '_', 1,
        'a', 2,
        'b', 3,
        'c', 4,
        'd', 5,
        'e', 6,
        'f', 7,
        'g', 8,
        'h', 9,
        'i', 10,
        'j', 11,
        'k', 12,
        'l', 13,
        'm', 14,
        'n', 15,
        'o', 16,
        'p', 17,
        'r', 18,
        's', 19,
        't', 20,
        'u', 21,
        'w', 22,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      END_STATE();
    case 1:
      ACCEPT_TOKEN(anon_sym__);
      END_STATE();
    case 2:
      if (lookahead == 'n') ADVANCE(23);
      if (lookahead == 'u') ADVANCE(24);
      END_STATE();
    case 3:
      if (lookahead == 'a') ADVANCE(25);
      if (lookahead == 'o') ADVANCE(26);
      END_STATE();
    case 4:
      if (lookahead == 'h') ADVANCE(27);
      if (lookahead == 'o') ADVANCE(28);
      END_STATE();
    case 5:
      if (lookahead == 'i') ADVANCE(29);
      if (lookahead == 'o') ADVANCE(30);
      END_STATE();
    case 6:
      if (lookahead == 'n') ADVANCE(31);
      if (lookahead == 'q') ADVANCE(32);
      if (lookahead == 'x') ADVANCE(33);
      END_STATE();
    case 7:
      if (lookahead == 'a') ADVANCE(34);
      if (lookahead == 'l') ADVANCE(35);
      if (lookahead == 'm') ADVANCE(36);
      if (lookahead == 'r') ADVANCE(37);
      END_STATE();
    case 8:
      if (lookahead == 'e') ADVANCE(38);
      if (lookahead == 't') ADVANCE(39);
      END_STATE();
    case 9:
      if (lookahead == 'o') ADVANCE(40);
      if (lookahead == 't') ADVANCE(41);
      END_STATE();
    case 10:
      if (lookahead == 'e') ADVANCE(42);
      if (lookahead == 'n') ADVANCE(43);
      if (lookahead == 'p') ADVANCE(44);
      if (lookahead == 's') ADVANCE(45);
      END_STATE();
    case 11:
      if (lookahead == 's') ADVANCE(46);
      END_STATE();
    case 12:
      if (lookahead == 'e') ADVANCE(47);
      if (lookahead == 'v') ADVANCE(48);
      END_STATE();
    case 13:
      if (lookahead == 't') ADVANCE(49);
      END_STATE();
    case 14:
      if (lookahead == 'a') ADVANCE(50);
      if (lookahead == 's') ADVANCE(51);
      END_STATE();
    case 15:
      if (lookahead == 'a') ADVANCE(52);
      if (lookahead == 'o') ADVANCE(53);
      if (lookahead == 't') ADVANCE(54);
      END_STATE();
    case 16:
      if (lookahead == 'b') ADVANCE(55);
      if (lookahead == 'p') ADVANCE(56);
      if (lookahead == 'r') ADVANCE(57);
      END_STATE();
    case 17:
      if (lookahead == 'a') ADVANCE(58);
      if (lookahead == 'i') ADVANCE(59);
      if (lookahead == 'r') ADVANCE(60);
      END_STATE();
    case 18:
      if (lookahead == 'e') ADVANCE(61);
      if (lookahead == 'u') ADVANCE(62);
      END_STATE();
    case 19:
      ACCEPT_TOKEN(anon_sym_s);
      if (lookahead == 'e') ADVANCE(63);
      if (lookahead == 'k') ADVANCE(64);
      if (lookahead == 's') ADVANCE(65);
      if (lookahead == 't') ADVANCE(66);
      END_STATE();
    case 20:
      if (lookahead == 'a') ADVANCE(67);
      if (lookahead == 'i') ADVANCE(68);
      if (lookahead == 'o') ADVANCE(69);
      if (lookahead == 'r') ADVANCE(70);
      END_STATE();
    case 21:
      if (lookahead == 'r') ADVANCE(71);
      if (lookahead == 's') ADVANCE(72);
      END_STATE();
    case 22:
      if (lookahead == 'h') ADVANCE(73);
      END_STATE();
    case 23:
      if (lookahead == 'd') ADVANCE(74);
      END_STATE();
    case 24:
      if (lookahead == 't') ADVANCE(75);
      END_STATE();
    case 25:
      if (lookahead == 's') ADVANCE(76);
      END_STATE();
    case 26:
      if (lookahead == 'o') ADVANCE(77);
      END_STATE();
    case 27:
      if (lookahead == 'a') ADVANCE(78);
      END_STATE();
    case 28:
      if (lookahead == 'l') ADVANCE(79);
      if (lookahead == 'n') ADVANCE(80);
      END_STATE();
    case 29:
      if (lookahead == 'g') ADVANCE(81);
      END_STATE();
    case 30:
      if (lookahead == 'm') ADVANCE(82);
      END_STATE();
    case 31:
      if (lookahead == 'a') ADVANCE(83);
      if (lookahead == 'd') ADVANCE(84);
      END_STATE();
    case 32:
      ACCEPT_TOKEN(anon_sym_eq);
      END_STATE();
    case 33:
      if (lookahead == 't') ADVANCE(85);
      END_STATE();
    case 34:
      if (lookahead == 'l') ADVANCE(86);
      END_STATE();
    case 35:
      if (lookahead == 'o') ADVANCE(87);
      END_STATE();
    case 36:
      if (lookahead == 't') ADVANCE(88);
      END_STATE();
    case 37:
      if (lookahead == 'o') ADVANCE(89);
      END_STATE();
    case 38:
      if (lookahead == 't') ADVANCE(90);
      END_STATE();
    case 39:
      ACCEPT_TOKEN(anon_sym_gt);
      END_STATE();
    case 40:
      if (lookahead == 's') ADVANCE(91);
      END_STATE();
    case 41:
      if (lookahead == 'm') ADVANCE(92);
      END_STATE();
    case 42:
      if (lookahead == 'q') ADVANCE(93);
      END_STATE();
    case 43:
      ACCEPT_TOKEN(anon_sym_in);
      if (lookahead == '_') ADVANCE(94);
      END_STATE();
    case 44:
      ACCEPT_TOKEN(anon_sym_ip);
      if (lookahead == '4') ADVANCE(95);
      if (lookahead == '_') ADVANCE(96);
      END_STATE();
    case 45:
      if (lookahead == '_') ADVANCE(97);
      END_STATE();
    case 46:
      if (lookahead == 'o') ADVANCE(98);
      END_STATE();
    case 47:
      if (lookahead == 'y') ADVANCE(99);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(anon_sym_kv);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(anon_sym_lt);
      END_STATE();
    case 50:
      if (lookahead == 'p') ADVANCE(100);
      if (lookahead == 't') ADVANCE(101);
      END_STATE();
    case 51:
      ACCEPT_TOKEN(anon_sym_ms);
      END_STATE();
    case 52:
      if (lookahead == 'm') ADVANCE(102);
      END_STATE();
    case 53:
      if (lookahead == 't') ADVANCE(103);
      END_STATE();
    case 54:
      if (lookahead == 'h') ADVANCE(104);
      END_STATE();
    case 55:
      if (lookahead == 'j') ADVANCE(105);
      END_STATE();
    case 56:
      if (lookahead == 't') ADVANCE(106);
      END_STATE();
    case 57:
      ACCEPT_TOKEN(anon_sym_or);
      END_STATE();
    case 58:
      if (lookahead == 'r') ADVANCE(107);
      if (lookahead == 't') ADVANCE(108);
      END_STATE();
    case 59:
      if (lookahead == 'p') ADVANCE(109);
      END_STATE();
    case 60:
      if (lookahead == 'i') ADVANCE(110);
      END_STATE();
    case 61:
      if (lookahead == 'a') ADVANCE(111);
      if (lookahead == 'g') ADVANCE(112);
      END_STATE();
    case 62:
      if (lookahead == 'l') ADVANCE(113);
      END_STATE();
    case 63:
      if (lookahead == 'l') ADVANCE(114);
      END_STATE();
    case 64:
      if (lookahead == 'i') ADVANCE(115);
      END_STATE();
    case 65:
      ACCEPT_TOKEN(anon_sym_ss);
      END_STATE();
    case 66:
      if (lookahead == 'a') ADVANCE(116);
      if (lookahead == 'r') ADVANCE(117);
      END_STATE();
    case 67:
      if (lookahead == 'k') ADVANCE(118);
      END_STATE();
    case 68:
      if (lookahead == 'm') ADVANCE(119);
      END_STATE();
    case 69:
      if (lookahead == '_') ADVANCE(120);
      END_STATE();
    case 70:
      if (lookahead == 'u') ADVANCE(121);
      END_STATE();
    case 71:
      if (lookahead == 'i') ADVANCE(122);
      if (lookahead == 'l') ADVANCE(123);
      END_STATE();
    case 72:
      ACCEPT_TOKEN(anon_sym_us);
      END_STATE();
    case 73:
      if (lookahead == 'e') ADVANCE(124);
      END_STATE();
    case 74:
      ACCEPT_TOKEN(anon_sym_and);
      END_STATE();
    case 75:
      if (lookahead == 'o') ADVANCE(125);
      END_STATE();
    case 76:
      if (lookahead == 'e') ADVANCE(126);
      END_STATE();
    case 77:
      if (lookahead == 'l') ADVANCE(127);
      END_STATE();
    case 78:
      if (lookahead == 'r') ADVANCE(128);
      END_STATE();
    case 79:
      if (lookahead == 'l') ADVANCE(129);
      END_STATE();
    case 80:
      if (lookahead == 't') ADVANCE(130);
      END_STATE();
    case 81:
      if (lookahead == 'i') ADVANCE(131);
      END_STATE();
    case 82:
      if (lookahead == 'a') ADVANCE(132);
      END_STATE();
    case 83:
      if (lookahead == 'b') ADVANCE(133);
      END_STATE();
    case 84:
      if (lookahead == 's') ADVANCE(134);
      END_STATE();
    case 85:
      if (lookahead == 'r') ADVANCE(135);
      END_STATE();
    case 86:
      if (lookahead == 's') ADVANCE(136);
      END_STATE();
    case 87:
      if (lookahead == 'a') ADVANCE(137);
      END_STATE();
    case 88:
      ACCEPT_TOKEN(anon_sym_fmt);
      END_STATE();
    case 89:
      if (lookahead == 'm') ADVANCE(138);
      END_STATE();
    case 90:
      ACCEPT_TOKEN(anon_sym_get);
      END_STATE();
    case 91:
      if (lookahead == 't') ADVANCE(139);
      END_STATE();
    case 92:
      if (lookahead == 'l') ADVANCE(140);
      END_STATE();
    case 93:
      if (lookahead == 'u') ADVANCE(141);
      END_STATE();
    case 94:
      if (lookahead == 'r') ADVANCE(142);
      END_STATE();
    case 95:
      if (lookahead == '_') ADVANCE(143);
      END_STATE();
    case 96:
      if (lookahead == 'n') ADVANCE(144);
      END_STATE();
    case 97:
      if (lookahead == 'e') ADVANCE(145);
      END_STATE();
    case 98:
      if (lookahead == 'n') ADVANCE(146);
      END_STATE();
    case 99:
      if (lookahead == 's') ADVANCE(147);
      END_STATE();
    case 100:
      if (lookahead == '_') ADVANCE(148);
      END_STATE();
    case 101:
      if (lookahead == 'c') ADVANCE(149);
      END_STATE();
    case 102:
      if (lookahead == 'e') ADVANCE(150);
      END_STATE();
    case 103:
      ACCEPT_TOKEN(anon_sym_not);
      END_STATE();
    case 104:
      ACCEPT_TOKEN(anon_sym_nth);
      END_STATE();
    case 105:
      ACCEPT_TOKEN(anon_sym_obj);
      if (lookahead == 'e') ADVANCE(151);
      END_STATE();
    case 106:
      if (lookahead == 'i') ADVANCE(152);
      END_STATE();
    case 107:
      if (lookahead == 'a') ADVANCE(153);
      END_STATE();
    case 108:
      if (lookahead == 'h') ADVANCE(154);
      END_STATE();
    case 109:
      if (lookahead == 'e') ADVANCE(155);
      END_STATE();
    case 110:
      if (lookahead == 'v') ADVANCE(156);
      END_STATE();
    case 111:
      if (lookahead == 'd') ADVANCE(157);
      END_STATE();
    case 112:
      if (lookahead == 'e') ADVANCE(158);
      END_STATE();
    case 113:
      if (lookahead == 'e') ADVANCE(159);
      END_STATE();
    case 114:
      if (lookahead == 'e') ADVANCE(160);
      END_STATE();
    case 115:
      if (lookahead == 'p') ADVANCE(161);
      END_STATE();
    case 116:
      if (lookahead == 'r') ADVANCE(162);
      if (lookahead == 't') ADVANCE(163);
      END_STATE();
    case 117:
      if (lookahead == '_') ADVANCE(164);
      END_STATE();
    case 118:
      if (lookahead == 'e') ADVANCE(165);
      END_STATE();
    case 119:
      if (lookahead == 'e') ADVANCE(166);
      END_STATE();
    case 120:
      if (lookahead == 'j') ADVANCE(167);
      if (lookahead == 's') ADVANCE(168);
      END_STATE();
    case 121:
      if (lookahead == 'e') ADVANCE(169);
      END_STATE();
    case 122:
      ACCEPT_TOKEN(anon_sym_uri);
      END_STATE();
    case 123:
      ACCEPT_TOKEN(anon_sym_url);
      END_STATE();
    case 124:
      if (lookahead == 'r') ADVANCE(170);
      END_STATE();
    case 125:
      ACCEPT_TOKEN(anon_sym_auto);
      END_STATE();
    case 126:
      if (lookahead == '6') ADVANCE(171);
      END_STATE();
    case 127:
      ACCEPT_TOKEN(anon_sym_bool);
      END_STATE();
    case 128:
      if (lookahead == 's') ADVANCE(172);
      END_STATE();
    case 129:
      if (lookahead == 'e') ADVANCE(173);
      END_STATE();
    case 130:
      if (lookahead == 'a') ADVANCE(174);
      END_STATE();
    case 131:
      if (lookahead == 't') ADVANCE(175);
      END_STATE();
    case 132:
      if (lookahead == 'i') ADVANCE(176);
      END_STATE();
    case 133:
      if (lookahead == 'l') ADVANCE(177);
      END_STATE();
    case 134:
      if (lookahead == '_') ADVANCE(178);
      END_STATE();
    case 135:
      if (lookahead == 'a') ADVANCE(179);
      END_STATE();
    case 136:
      if (lookahead == 'e') ADVANCE(180);
      END_STATE();
    case 137:
      if (lookahead == 't') ADVANCE(181);
      END_STATE();
    case 138:
      ACCEPT_TOKEN(anon_sym_from);
      END_STATE();
    case 139:
      ACCEPT_TOKEN(anon_sym_host);
      END_STATE();
    case 140:
      if (lookahead == '_') ADVANCE(182);
      END_STATE();
    case 141:
      if (lookahead == 'a') ADVANCE(183);
      END_STATE();
    case 142:
      if (lookahead == 'a') ADVANCE(184);
      END_STATE();
    case 143:
      if (lookahead == 't') ADVANCE(185);
      END_STATE();
    case 144:
      if (lookahead == 'e') ADVANCE(186);
      END_STATE();
    case 145:
      if (lookahead == 'm') ADVANCE(187);
      END_STATE();
    case 146:
      ACCEPT_TOKEN(anon_sym_json);
      if (lookahead == '_') ADVANCE(188);
      END_STATE();
    case 147:
      ACCEPT_TOKEN(anon_sym_keys);
      END_STATE();
    case 148:
      if (lookahead == 't') ADVANCE(189);
      END_STATE();
    case 149:
      if (lookahead == 'h') ADVANCE(190);
      END_STATE();
    case 150:
      ACCEPT_TOKEN(anon_sym_name);
      END_STATE();
    case 151:
      if (lookahead == 'c') ADVANCE(191);
      END_STATE();
    case 152:
      if (lookahead == 'o') ADVANCE(192);
      END_STATE();
    case 153:
      if (lookahead == 'm') ADVANCE(193);
      END_STATE();
    case 154:
      ACCEPT_TOKEN(anon_sym_path);
      END_STATE();
    case 155:
      ACCEPT_TOKEN(anon_sym_pipe);
      END_STATE();
    case 156:
      if (lookahead == 'a') ADVANCE(194);
      END_STATE();
    case 157:
      ACCEPT_TOKEN(anon_sym_read);
      END_STATE();
    case 158:
      if (lookahead == 'x') ADVANCE(195);
      END_STATE();
    case 159:
      ACCEPT_TOKEN(anon_sym_rule);
      END_STATE();
    case 160:
      if (lookahead == 'c') ADVANCE(196);
      END_STATE();
    case 161:
      if (lookahead == '_') ADVANCE(197);
      END_STATE();
    case 162:
      if (lookahead == 't') ADVANCE(198);
      END_STATE();
    case 163:
      if (lookahead == 'i') ADVANCE(199);
      END_STATE();
    case 164:
      if (lookahead == 'e') ADVANCE(200);
      END_STATE();
    case 165:
      ACCEPT_TOKEN(anon_sym_take);
      END_STATE();
    case 166:
      if (lookahead == '_') ADVANCE(201);
      END_STATE();
    case 167:
      if (lookahead == 's') ADVANCE(202);
      END_STATE();
    case 168:
      if (lookahead == 't') ADVANCE(203);
      END_STATE();
    case 169:
      ACCEPT_TOKEN(anon_sym_true);
      END_STATE();
    case 170:
      if (lookahead == 'e') ADVANCE(204);
      END_STATE();
    case 171:
      if (lookahead == '4') ADVANCE(205);
      END_STATE();
    case 172:
      ACCEPT_TOKEN(anon_sym_chars);
      END_STATE();
    case 173:
      if (lookahead == 'c') ADVANCE(206);
      END_STATE();
    case 174:
      if (lookahead == 'i') ADVANCE(207);
      END_STATE();
    case 175:
      ACCEPT_TOKEN(anon_sym_digit);
      END_STATE();
    case 176:
      if (lookahead == 'n') ADVANCE(208);
      END_STATE();
    case 177:
      if (lookahead == 'e') ADVANCE(209);
      END_STATE();
    case 178:
      if (lookahead == 'w') ADVANCE(210);
      END_STATE();
    case 179:
      if (lookahead == 'c') ADVANCE(211);
      END_STATE();
    case 180:
      ACCEPT_TOKEN(anon_sym_false);
      END_STATE();
    case 181:
      ACCEPT_TOKEN(anon_sym_float);
      END_STATE();
    case 182:
      if (lookahead == 'e') ADVANCE(212);
      if (lookahead == 'u') ADVANCE(213);
      END_STATE();
    case 183:
      if (lookahead == 'l') ADVANCE(214);
      END_STATE();
    case 184:
      if (lookahead == 'n') ADVANCE(215);
      END_STATE();
    case 185:
      if (lookahead == 'o') ADVANCE(216);
      END_STATE();
    case 186:
      if (lookahead == 't') ADVANCE(217);
      END_STATE();
    case 187:
      if (lookahead == 'p') ADVANCE(218);
      END_STATE();
    case 188:
      if (lookahead == 'e') ADVANCE(219);
      if (lookahead == 'u') ADVANCE(220);
      END_STATE();
    case 189:
      if (lookahead == 'o') ADVANCE(221);
      END_STATE();
    case 190:
      ACCEPT_TOKEN(anon_sym_match);
      END_STATE();
    case 191:
      if (lookahead == 't') ADVANCE(222);
      END_STATE();
    case 192:
      if (lookahead == 'n') ADVANCE(223);
      END_STATE();
    case 193:
      if (lookahead == 's') ADVANCE(224);
      END_STATE();
    case 194:
      if (lookahead == 'c') ADVANCE(225);
      END_STATE();
    case 195:
      if (lookahead == '_') ADVANCE(226);
      END_STATE();
    case 196:
      if (lookahead == 't') ADVANCE(227);
      END_STATE();
    case 197:
      if (lookahead == 'e') ADVANCE(228);
      END_STATE();
    case 198:
      if (lookahead == 's') ADVANCE(229);
      END_STATE();
    case 199:
      if (lookahead == 'c') ADVANCE(230);
      END_STATE();
    case 200:
      if (lookahead == 's') ADVANCE(231);
      END_STATE();
    case 201:
      if (lookahead == '2') ADVANCE(232);
      if (lookahead == '3') ADVANCE(233);
      if (lookahead == 'c') ADVANCE(234);
      if (lookahead == 'i') ADVANCE(235);
      if (lookahead == 't') ADVANCE(236);
      END_STATE();
    case 202:
      if (lookahead == 'o') ADVANCE(237);
      END_STATE();
    case 203:
      if (lookahead == 'r') ADVANCE(238);
      END_STATE();
    case 204:
      ACCEPT_TOKEN(anon_sym_where);
      END_STATE();
    case 205:
      ACCEPT_TOKEN(anon_sym_base64);
      if (lookahead == '_') ADVANCE(239);
      END_STATE();
    case 206:
      if (lookahead == 't') ADVANCE(240);
      END_STATE();
    case 207:
      if (lookahead == 'n') ADVANCE(241);
      END_STATE();
    case 208:
      ACCEPT_TOKEN(anon_sym_domain);
      END_STATE();
    case 209:
      ACCEPT_TOKEN(anon_sym_enable);
      END_STATE();
    case 210:
      if (lookahead == 'i') ADVANCE(242);
      END_STATE();
    case 211:
      if (lookahead == 't') ADVANCE(243);
      END_STATE();
    case 212:
      if (lookahead == 's') ADVANCE(244);
      END_STATE();
    case 213:
      if (lookahead == 'n') ADVANCE(245);
      END_STATE();
    case 214:
      if (lookahead == 's') ADVANCE(246);
      END_STATE();
    case 215:
      if (lookahead == 'g') ADVANCE(247);
      END_STATE();
    case 216:
      if (lookahead == '_') ADVANCE(248);
      END_STATE();
    case 217:
      ACCEPT_TOKEN(anon_sym_ip_net);
      END_STATE();
    case 218:
      if (lookahead == 't') ADVANCE(249);
      END_STATE();
    case 219:
      if (lookahead == 's') ADVANCE(250);
      END_STATE();
    case 220:
      if (lookahead == 'n') ADVANCE(251);
      END_STATE();
    case 221:
      ACCEPT_TOKEN(anon_sym_map_to);
      END_STATE();
    case 222:
      ACCEPT_TOKEN(anon_sym_object);
      END_STATE();
    case 223:
      ACCEPT_TOKEN(anon_sym_option);
      END_STATE();
    case 224:
      ACCEPT_TOKEN(anon_sym_params);
      END_STATE();
    case 225:
      if (lookahead == 'y') ADVANCE(252);
      END_STATE();
    case 226:
      if (lookahead == 'm') ADVANCE(253);
      END_STATE();
    case 227:
      ACCEPT_TOKEN(anon_sym_select);
      END_STATE();
    case 228:
      if (lookahead == 'm') ADVANCE(254);
      END_STATE();
    case 229:
      if (lookahead == '_') ADVANCE(255);
      END_STATE();
    case 230:
      ACCEPT_TOKEN(anon_sym_static);
      END_STATE();
    case 231:
      if (lookahead == 'c') ADVANCE(256);
      END_STATE();
    case 232:
      if (lookahead == '8') ADVANCE(257);
      END_STATE();
    case 233:
      if (lookahead == '3') ADVANCE(258);
      END_STATE();
    case 234:
      if (lookahead == 'l') ADVANCE(259);
      END_STATE();
    case 235:
      if (lookahead == 's') ADVANCE(260);
      END_STATE();
    case 236:
      if (lookahead == 'i') ADVANCE(261);
      END_STATE();
    case 237:
      if (lookahead == 'n') ADVANCE(262);
      END_STATE();
    case 238:
      ACCEPT_TOKEN(anon_sym_to_str);
      END_STATE();
    case 239:
      if (lookahead == 'd') ADVANCE(263);
      if (lookahead == 'e') ADVANCE(264);
      END_STATE();
    case 240:
      ACCEPT_TOKEN(anon_sym_collect);
      END_STATE();
    case 241:
      if (lookahead == 's') ADVANCE(265);
      END_STATE();
    case 242:
      if (lookahead == 't') ADVANCE(266);
      END_STATE();
    case 243:
      if (lookahead == '_') ADVANCE(267);
      END_STATE();
    case 244:
      if (lookahead == 'c') ADVANCE(268);
      END_STATE();
    case 245:
      if (lookahead == 'e') ADVANCE(269);
      END_STATE();
    case 246:
      ACCEPT_TOKEN(anon_sym_iequals);
      END_STATE();
    case 247:
      if (lookahead == 'e') ADVANCE(270);
      END_STATE();
    case 248:
      if (lookahead == 'i') ADVANCE(271);
      END_STATE();
    case 249:
      if (lookahead == 'y') ADVANCE(272);
      END_STATE();
    case 250:
      if (lookahead == 'c') ADVANCE(273);
      END_STATE();
    case 251:
      if (lookahead == 'e') ADVANCE(274);
      END_STATE();
    case 252:
      if (lookahead == '_') ADVANCE(275);
      END_STATE();
    case 253:
      if (lookahead == 'a') ADVANCE(276);
      END_STATE();
    case 254:
      if (lookahead == 'p') ADVANCE(277);
      END_STATE();
    case 255:
      if (lookahead == 'w') ADVANCE(278);
      END_STATE();
    case 256:
      if (lookahead == 'a') ADVANCE(279);
      END_STATE();
    case 257:
      if (lookahead == '2') ADVANCE(280);
      END_STATE();
    case 258:
      if (lookahead == '3') ADVANCE(281);
      END_STATE();
    case 259:
      if (lookahead == 'f') ADVANCE(282);
      END_STATE();
    case 260:
      if (lookahead == 'o') ADVANCE(283);
      END_STATE();
    case 261:
      if (lookahead == 'm') ADVANCE(284);
      END_STATE();
    case 262:
      ACCEPT_TOKEN(anon_sym_to_json);
      END_STATE();
    case 263:
      if (lookahead == 'e') ADVANCE(285);
      END_STATE();
    case 264:
      if (lookahead == 'n') ADVANCE(286);
      END_STATE();
    case 265:
      ACCEPT_TOKEN(anon_sym_contains);
      END_STATE();
    case 266:
      if (lookahead == 'h') ADVANCE(287);
      END_STATE();
    case 267:
      if (lookahead == 'm') ADVANCE(288);
      if (lookahead == 's') ADVANCE(289);
      END_STATE();
    case 268:
      if (lookahead == 'a') ADVANCE(290);
      END_STATE();
    case 269:
      if (lookahead == 's') ADVANCE(291);
      END_STATE();
    case 270:
      ACCEPT_TOKEN(anon_sym_in_range);
      END_STATE();
    case 271:
      if (lookahead == 'n') ADVANCE(292);
      END_STATE();
    case 272:
      ACCEPT_TOKEN(anon_sym_is_empty);
      END_STATE();
    case 273:
      if (lookahead == 'a') ADVANCE(293);
      END_STATE();
    case 274:
      if (lookahead == 's') ADVANCE(294);
      END_STATE();
    case 275:
      if (lookahead == 'd') ADVANCE(295);
      if (lookahead == 'i') ADVANCE(296);
      if (lookahead == 'k') ADVANCE(297);
      if (lookahead == 'm') ADVANCE(298);
      if (lookahead == 's') ADVANCE(299);
      END_STATE();
    case 276:
      if (lookahead == 't') ADVANCE(300);
      END_STATE();
    case 277:
      if (lookahead == 't') ADVANCE(301);
      END_STATE();
    case 278:
      if (lookahead == 'i') ADVANCE(302);
      END_STATE();
    case 279:
      if (lookahead == 'p') ADVANCE(303);
      END_STATE();
    case 280:
      if (lookahead == '2') ADVANCE(304);
      END_STATE();
    case 281:
      if (lookahead == '9') ADVANCE(305);
      END_STATE();
    case 282:
      ACCEPT_TOKEN(anon_sym_time_clf);
      END_STATE();
    case 283:
      ACCEPT_TOKEN(anon_sym_time_iso);
      END_STATE();
    case 284:
      if (lookahead == 'e') ADVANCE(306);
      END_STATE();
    case 285:
      if (lookahead == 'c') ADVANCE(307);
      END_STATE();
    case 286:
      if (lookahead == 'c') ADVANCE(308);
      END_STATE();
    case 287:
      ACCEPT_TOKEN(anon_sym_ends_with);
      END_STATE();
    case 288:
      if (lookahead == 'a') ADVANCE(309);
      END_STATE();
    case 289:
      if (lookahead == 'u') ADVANCE(310);
      END_STATE();
    case 290:
      if (lookahead == 'p') ADVANCE(311);
      END_STATE();
    case 291:
      if (lookahead == 'c') ADVANCE(312);
      END_STATE();
    case 292:
      if (lookahead == 't') ADVANCE(313);
      END_STATE();
    case 293:
      if (lookahead == 'p') ADVANCE(314);
      END_STATE();
    case 294:
      if (lookahead == 'c') ADVANCE(315);
      END_STATE();
    case 295:
      if (lookahead == 'o') ADVANCE(316);
      END_STATE();
    case 296:
      if (lookahead == 'd') ADVANCE(317);
      if (lookahead == 'p') ADVANCE(318);
      END_STATE();
    case 297:
      if (lookahead == 'e') ADVANCE(319);
      END_STATE();
    case 298:
      if (lookahead == 'a') ADVANCE(320);
      if (lookahead == 'o') ADVANCE(321);
      END_STATE();
    case 299:
      if (lookahead == 'p') ADVANCE(322);
      END_STATE();
    case 300:
      if (lookahead == 'c') ADVANCE(323);
      END_STATE();
    case 301:
      if (lookahead == 'y') ADVANCE(324);
      END_STATE();
    case 302:
      if (lookahead == 't') ADVANCE(325);
      END_STATE();
    case 303:
      if (lookahead == 'e') ADVANCE(326);
      END_STATE();
    case 304:
      ACCEPT_TOKEN(anon_sym_time_2822);
      END_STATE();
    case 305:
      ACCEPT_TOKEN(anon_sym_time_3339);
      END_STATE();
    case 306:
      if (lookahead == 's') ADVANCE(327);
      END_STATE();
    case 307:
      if (lookahead == 'o') ADVANCE(328);
      END_STATE();
    case 308:
      if (lookahead == 'o') ADVANCE(329);
      END_STATE();
    case 309:
      if (lookahead == 'i') ADVANCE(330);
      END_STATE();
    case 310:
      if (lookahead == 'b') ADVANCE(331);
      END_STATE();
    case 311:
      if (lookahead == 'e') ADVANCE(332);
      END_STATE();
    case 312:
      if (lookahead == 'a') ADVANCE(333);
      END_STATE();
    case 313:
      ACCEPT_TOKEN(anon_sym_ip4_to_int);
      END_STATE();
    case 314:
      if (lookahead == 'e') ADVANCE(334);
      END_STATE();
    case 315:
      if (lookahead == 'a') ADVANCE(335);
      END_STATE();
    case 316:
      if (lookahead == 'm') ADVANCE(336);
      END_STATE();
    case 317:
      if (lookahead == '_') ADVANCE(337);
      END_STATE();
    case 318:
      ACCEPT_TOKEN(anon_sym_privacy_ip);
      END_STATE();
    case 319:
      if (lookahead == 'y') ADVANCE(338);
      END_STATE();
    case 320:
      if (lookahead == 'i') ADVANCE(339);
      END_STATE();
    case 321:
      if (lookahead == 'b') ADVANCE(340);
      END_STATE();
    case 322:
      if (lookahead == 'e') ADVANCE(341);
      END_STATE();
    case 323:
      if (lookahead == 'h') ADVANCE(342);
      END_STATE();
    case 324:
      ACCEPT_TOKEN(anon_sym_skip_empty);
      END_STATE();
    case 325:
      if (lookahead == 'h') ADVANCE(343);
      END_STATE();
    case 326:
      ACCEPT_TOKEN(anon_sym_str_escape);
      END_STATE();
    case 327:
      if (lookahead == 't') ADVANCE(344);
      END_STATE();
    case 328:
      if (lookahead == 'd') ADVANCE(345);
      END_STATE();
    case 329:
      if (lookahead == 'd') ADVANCE(346);
      END_STATE();
    case 330:
      if (lookahead == 'n') ADVANCE(347);
      END_STATE();
    case 331:
      if (lookahead == 'j') ADVANCE(348);
      END_STATE();
    case 332:
      ACCEPT_TOKEN(anon_sym_html_escape);
      END_STATE();
    case 333:
      if (lookahead == 'p') ADVANCE(349);
      END_STATE();
    case 334:
      ACCEPT_TOKEN(anon_sym_json_escape);
      END_STATE();
    case 335:
      if (lookahead == 'p') ADVANCE(350);
      END_STATE();
    case 336:
      if (lookahead == 'a') ADVANCE(351);
      END_STATE();
    case 337:
      if (lookahead == 'c') ADVANCE(352);
      END_STATE();
    case 338:
      if (lookahead == 'm') ADVANCE(353);
      END_STATE();
    case 339:
      if (lookahead == 'l') ADVANCE(354);
      END_STATE();
    case 340:
      if (lookahead == 'i') ADVANCE(355);
      END_STATE();
    case 341:
      if (lookahead == 'c') ADVANCE(356);
      END_STATE();
    case 342:
      ACCEPT_TOKEN(anon_sym_regex_match);
      END_STATE();
    case 343:
      ACCEPT_TOKEN(anon_sym_starts_with);
      END_STATE();
    case 344:
      if (lookahead == 'a') ADVANCE(357);
      END_STATE();
    case 345:
      if (lookahead == 'e') ADVANCE(358);
      END_STATE();
    case 346:
      if (lookahead == 'e') ADVANCE(359);
      END_STATE();
    case 347:
      if (lookahead == '_') ADVANCE(360);
      END_STATE();
    case 348:
      if (lookahead == 'e') ADVANCE(361);
      END_STATE();
    case 349:
      if (lookahead == 'e') ADVANCE(362);
      END_STATE();
    case 350:
      if (lookahead == 'e') ADVANCE(363);
      END_STATE();
    case 351:
      if (lookahead == 'i') ADVANCE(364);
      END_STATE();
    case 352:
      if (lookahead == 'a') ADVANCE(365);
      END_STATE();
    case 353:
      if (lookahead == 's') ADVANCE(366);
      END_STATE();
    case 354:
      ACCEPT_TOKEN(anon_sym_privacy_mail);
      END_STATE();
    case 355:
      if (lookahead == 'l') ADVANCE(367);
      END_STATE();
    case 356:
      if (lookahead == 'i') ADVANCE(368);
      END_STATE();
    case 357:
      if (lookahead == 'm') ADVANCE(369);
      END_STATE();
    case 358:
      ACCEPT_TOKEN(anon_sym_base64_decode);
      END_STATE();
    case 359:
      ACCEPT_TOKEN(anon_sym_base64_encode);
      END_STATE();
    case 360:
      if (lookahead == 'w') ADVANCE(370);
      END_STATE();
    case 361:
      if (lookahead == 'c') ADVANCE(371);
      END_STATE();
    case 362:
      ACCEPT_TOKEN(anon_sym_html_unescape);
      END_STATE();
    case 363:
      ACCEPT_TOKEN(anon_sym_json_unescape);
      END_STATE();
    case 364:
      if (lookahead == 'n') ADVANCE(372);
      END_STATE();
    case 365:
      if (lookahead == 'r') ADVANCE(373);
      END_STATE();
    case 366:
      if (lookahead == 'g') ADVANCE(374);
      END_STATE();
    case 367:
      if (lookahead == 'e') ADVANCE(375);
      END_STATE();
    case 368:
      if (lookahead == 'f') ADVANCE(376);
      END_STATE();
    case 369:
      if (lookahead == 'p') ADVANCE(377);
      END_STATE();
    case 370:
      if (lookahead == 'o') ADVANCE(378);
      END_STATE();
    case 371:
      if (lookahead == 't') ADVANCE(379);
      END_STATE();
    case 372:
      ACCEPT_TOKEN(anon_sym_privacy_domain);
      END_STATE();
    case 373:
      if (lookahead == 'd') ADVANCE(380);
      END_STATE();
    case 374:
      ACCEPT_TOKEN(anon_sym_privacy_keymsg);
      END_STATE();
    case 375:
      ACCEPT_TOKEN(anon_sym_privacy_mobile);
      END_STATE();
    case 376:
      if (lookahead == 'y') ADVANCE(381);
      END_STATE();
    case 377:
      ACCEPT_TOKEN(anon_sym_time_timestamp);
      END_STATE();
    case 378:
      if (lookahead == 'r') ADVANCE(382);
      END_STATE();
    case 379:
      if (lookahead == '_') ADVANCE(383);
      END_STATE();
    case 380:
      ACCEPT_TOKEN(anon_sym_privacy_id_card);
      END_STATE();
    case 381:
      if (lookahead == '_') ADVANCE(384);
      END_STATE();
    case 382:
      if (lookahead == 'd') ADVANCE(385);
      END_STATE();
    case 383:
      if (lookahead == 'o') ADVANCE(386);
      END_STATE();
    case 384:
      if (lookahead == 'a') ADVANCE(387);
      if (lookahead == 'c') ADVANCE(388);
      if (lookahead == 'd') ADVANCE(389);
      if (lookahead == 'i') ADVANCE(390);
      if (lookahead == 'n') ADVANCE(391);
      END_STATE();
    case 385:
      ACCEPT_TOKEN(anon_sym_extract_main_word);
      END_STATE();
    case 386:
      if (lookahead == 'b') ADVANCE(392);
      END_STATE();
    case 387:
      if (lookahead == 'd') ADVANCE(393);
      END_STATE();
    case 388:
      if (lookahead == 'o') ADVANCE(394);
      END_STATE();
    case 389:
      if (lookahead == 'o') ADVANCE(395);
      END_STATE();
    case 390:
      if (lookahead == 'p') ADVANCE(396);
      END_STATE();
    case 391:
      if (lookahead == 'a') ADVANCE(397);
      END_STATE();
    case 392:
      if (lookahead == 'j') ADVANCE(398);
      END_STATE();
    case 393:
      if (lookahead == 'd') ADVANCE(399);
      END_STATE();
    case 394:
      if (lookahead == 'm') ADVANCE(400);
      END_STATE();
    case 395:
      if (lookahead == 'm') ADVANCE(401);
      END_STATE();
    case 396:
      ACCEPT_TOKEN(anon_sym_privacy_specify_ip);
      END_STATE();
    case 397:
      if (lookahead == 'm') ADVANCE(402);
      END_STATE();
    case 398:
      if (lookahead == 'e') ADVANCE(403);
      END_STATE();
    case 399:
      if (lookahead == 'r') ADVANCE(404);
      END_STATE();
    case 400:
      if (lookahead == 'p') ADVANCE(405);
      END_STATE();
    case 401:
      if (lookahead == 'a') ADVANCE(406);
      END_STATE();
    case 402:
      if (lookahead == 'e') ADVANCE(407);
      END_STATE();
    case 403:
      if (lookahead == 'c') ADVANCE(408);
      END_STATE();
    case 404:
      if (lookahead == 'e') ADVANCE(409);
      END_STATE();
    case 405:
      if (lookahead == 'a') ADVANCE(410);
      END_STATE();
    case 406:
      if (lookahead == 'i') ADVANCE(411);
      END_STATE();
    case 407:
      ACCEPT_TOKEN(anon_sym_privacy_specify_name);
      END_STATE();
    case 408:
      if (lookahead == 't') ADVANCE(412);
      END_STATE();
    case 409:
      if (lookahead == 's') ADVANCE(413);
      END_STATE();
    case 410:
      if (lookahead == 'n') ADVANCE(414);
      END_STATE();
    case 411:
      if (lookahead == 'n') ADVANCE(415);
      END_STATE();
    case 412:
      ACCEPT_TOKEN(anon_sym_extract_subject_object);
      END_STATE();
    case 413:
      if (lookahead == 's') ADVANCE(416);
      END_STATE();
    case 414:
      if (lookahead == 'y') ADVANCE(417);
      END_STATE();
    case 415:
      ACCEPT_TOKEN(anon_sym_privacy_specify_domain);
      END_STATE();
    case 416:
      ACCEPT_TOKEN(anon_sym_privacy_specify_address);
      END_STATE();
    case 417:
      ACCEPT_TOKEN(anon_sym_privacy_specify_company);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 45},
  [2] = {.lex_state = 1},
  [3] = {.lex_state = 1},
  [4] = {.lex_state = 2},
  [5] = {.lex_state = 2},
  [6] = {.lex_state = 2},
  [7] = {.lex_state = 2},
  [8] = {.lex_state = 2},
  [9] = {.lex_state = 2},
  [10] = {.lex_state = 2},
  [11] = {.lex_state = 2},
  [12] = {.lex_state = 2},
  [13] = {.lex_state = 2},
  [14] = {.lex_state = 2},
  [15] = {.lex_state = 2},
  [16] = {.lex_state = 2},
  [17] = {.lex_state = 2},
  [18] = {.lex_state = 2},
  [19] = {.lex_state = 2},
  [20] = {.lex_state = 2},
  [21] = {.lex_state = 2},
  [22] = {.lex_state = 2},
  [23] = {.lex_state = 2},
  [24] = {.lex_state = 2},
  [25] = {.lex_state = 2},
  [26] = {.lex_state = 2},
  [27] = {.lex_state = 2},
  [28] = {.lex_state = 2},
  [29] = {.lex_state = 2},
  [30] = {.lex_state = 1},
  [31] = {.lex_state = 1},
  [32] = {.lex_state = 1},
  [33] = {.lex_state = 2},
  [34] = {.lex_state = 2},
  [35] = {.lex_state = 2},
  [36] = {.lex_state = 2},
  [37] = {.lex_state = 2},
  [38] = {.lex_state = 5},
  [39] = {.lex_state = 5},
  [40] = {.lex_state = 2},
  [41] = {.lex_state = 5},
  [42] = {.lex_state = 2},
  [43] = {.lex_state = 2},
  [44] = {.lex_state = 2},
  [45] = {.lex_state = 3},
  [46] = {.lex_state = 45},
  [47] = {.lex_state = 46},
  [48] = {.lex_state = 45},
  [49] = {.lex_state = 46},
  [50] = {.lex_state = 45},
  [51] = {.lex_state = 45},
  [52] = {.lex_state = 45},
  [53] = {.lex_state = 45},
  [54] = {.lex_state = 45},
  [55] = {.lex_state = 45},
  [56] = {.lex_state = 45},
  [57] = {.lex_state = 45},
  [58] = {.lex_state = 45},
  [59] = {.lex_state = 3},
  [60] = {.lex_state = 45},
  [61] = {.lex_state = 45},
  [62] = {.lex_state = 46},
  [63] = {.lex_state = 46},
  [64] = {.lex_state = 46},
  [65] = {.lex_state = 45},
  [66] = {.lex_state = 45},
  [67] = {.lex_state = 45},
  [68] = {.lex_state = 45},
  [69] = {.lex_state = 45},
  [70] = {.lex_state = 45},
  [71] = {.lex_state = 45},
  [72] = {.lex_state = 45},
  [73] = {.lex_state = 45},
  [74] = {.lex_state = 46},
  [75] = {.lex_state = 46},
  [76] = {.lex_state = 46},
  [77] = {.lex_state = 3},
  [78] = {.lex_state = 1},
  [79] = {.lex_state = 45},
  [80] = {.lex_state = 45},
  [81] = {.lex_state = 45},
  [82] = {.lex_state = 46},
  [83] = {.lex_state = 45},
  [84] = {.lex_state = 45},
  [85] = {.lex_state = 45},
  [86] = {.lex_state = 45},
  [87] = {.lex_state = 45},
  [88] = {.lex_state = 46},
  [89] = {.lex_state = 45},
  [90] = {.lex_state = 45},
  [91] = {.lex_state = 45},
  [92] = {.lex_state = 46},
  [93] = {.lex_state = 45},
  [94] = {.lex_state = 45},
  [95] = {.lex_state = 45},
  [96] = {.lex_state = 45},
  [97] = {.lex_state = 45},
  [98] = {.lex_state = 45},
  [99] = {.lex_state = 45},
  [100] = {.lex_state = 45},
  [101] = {.lex_state = 45},
  [102] = {.lex_state = 45},
  [103] = {.lex_state = 45},
  [104] = {.lex_state = 46},
  [105] = {.lex_state = 45},
  [106] = {.lex_state = 45},
  [107] = {.lex_state = 45},
  [108] = {.lex_state = 45},
  [109] = {.lex_state = 45},
  [110] = {.lex_state = 45},
  [111] = {.lex_state = 46},
  [112] = {.lex_state = 45},
  [113] = {.lex_state = 45},
  [114] = {.lex_state = 45},
  [115] = {.lex_state = 45},
  [116] = {.lex_state = 46},
  [117] = {.lex_state = 45},
  [118] = {.lex_state = 0},
  [119] = {.lex_state = 45},
  [120] = {.lex_state = 45},
  [121] = {.lex_state = 45},
  [122] = {.lex_state = 45},
  [123] = {.lex_state = 45},
  [124] = {.lex_state = 45},
  [125] = {.lex_state = 45},
  [126] = {.lex_state = 45},
  [127] = {.lex_state = 46},
  [128] = {.lex_state = 45},
  [129] = {.lex_state = 45},
  [130] = {.lex_state = 0},
  [131] = {.lex_state = 45},
  [132] = {.lex_state = 0},
  [133] = {.lex_state = 45},
  [134] = {.lex_state = 45},
  [135] = {.lex_state = 45},
  [136] = {.lex_state = 45},
  [137] = {.lex_state = 1},
  [138] = {.lex_state = 45},
  [139] = {.lex_state = 45},
  [140] = {.lex_state = 45},
  [141] = {.lex_state = 45},
  [142] = {.lex_state = 0},
  [143] = {.lex_state = 45},
  [144] = {.lex_state = 1},
  [145] = {.lex_state = 45},
  [146] = {.lex_state = 45},
  [147] = {.lex_state = 0},
  [148] = {.lex_state = 0},
  [149] = {.lex_state = 0},
  [150] = {.lex_state = 1},
  [151] = {.lex_state = 1},
  [152] = {.lex_state = 45},
  [153] = {.lex_state = 45},
  [154] = {.lex_state = 0},
  [155] = {.lex_state = 0},
  [156] = {.lex_state = 45},
  [157] = {.lex_state = 0},
  [158] = {.lex_state = 0},
  [159] = {.lex_state = 0},
  [160] = {.lex_state = 1},
  [161] = {.lex_state = 45},
  [162] = {.lex_state = 0},
  [163] = {.lex_state = 0},
  [164] = {.lex_state = 0},
  [165] = {.lex_state = 1},
  [166] = {.lex_state = 1},
  [167] = {.lex_state = 0},
  [168] = {.lex_state = 0},
  [169] = {.lex_state = 0},
  [170] = {.lex_state = 1},
  [171] = {.lex_state = 0},
  [172] = {.lex_state = 1},
  [173] = {.lex_state = 0},
  [174] = {.lex_state = 1},
  [175] = {.lex_state = 45},
  [176] = {.lex_state = 45},
  [177] = {.lex_state = 45},
  [178] = {.lex_state = 45},
  [179] = {.lex_state = 0},
  [180] = {.lex_state = 45},
  [181] = {.lex_state = 0},
  [182] = {.lex_state = 0},
  [183] = {.lex_state = 1},
  [184] = {.lex_state = 0},
  [185] = {.lex_state = 45},
  [186] = {.lex_state = 0},
  [187] = {.lex_state = 1},
  [188] = {.lex_state = 1},
  [189] = {.lex_state = 0},
  [190] = {.lex_state = 0},
  [191] = {.lex_state = 0},
  [192] = {.lex_state = 45},
  [193] = {.lex_state = 0},
  [194] = {.lex_state = 0},
  [195] = {.lex_state = 0},
  [196] = {.lex_state = 46},
  [197] = {.lex_state = 45},
  [198] = {.lex_state = 0},
  [199] = {.lex_state = 46},
  [200] = {.lex_state = 1},
  [201] = {.lex_state = 0},
  [202] = {.lex_state = 0},
  [203] = {.lex_state = 0},
  [204] = {.lex_state = 0},
  [205] = {.lex_state = 0},
  [206] = {.lex_state = 45},
  [207] = {.lex_state = 45},
  [208] = {.lex_state = 45},
  [209] = {.lex_state = 0},
  [210] = {.lex_state = 0},
  [211] = {.lex_state = 45},
  [212] = {.lex_state = 0},
  [213] = {.lex_state = 0},
  [214] = {.lex_state = 45},
  [215] = {.lex_state = 1},
  [216] = {.lex_state = 0},
  [217] = {.lex_state = 0},
  [218] = {.lex_state = 0},
  [219] = {.lex_state = 0},
  [220] = {.lex_state = 0},
  [221] = {.lex_state = 0},
  [222] = {.lex_state = 0},
  [223] = {.lex_state = 0},
  [224] = {.lex_state = 0},
  [225] = {.lex_state = 0},
  [226] = {.lex_state = 0},
  [227] = {.lex_state = 1},
  [228] = {.lex_state = 45},
  [229] = {.lex_state = 0},
  [230] = {.lex_state = 0},
  [231] = {.lex_state = 0},
  [232] = {.lex_state = 1},
  [233] = {.lex_state = 0},
  [234] = {.lex_state = 0},
  [235] = {.lex_state = 0},
  [236] = {.lex_state = 0},
  [237] = {.lex_state = 0},
  [238] = {.lex_state = 0},
  [239] = {.lex_state = 0},
  [240] = {.lex_state = 0},
  [241] = {.lex_state = 45},
  [242] = {.lex_state = 0},
  [243] = {.lex_state = 0},
  [244] = {.lex_state = 0},
  [245] = {.lex_state = 0},
  [246] = {.lex_state = 0},
  [247] = {.lex_state = 0},
  [248] = {.lex_state = 0},
  [249] = {.lex_state = 0},
  [250] = {.lex_state = 0},
  [251] = {.lex_state = 0},
  [252] = {.lex_state = 45},
  [253] = {.lex_state = 0},
  [254] = {.lex_state = 0},
  [255] = {.lex_state = 0},
  [256] = {.lex_state = 1},
  [257] = {.lex_state = 0},
  [258] = {.lex_state = 45},
  [259] = {.lex_state = 0},
  [260] = {.lex_state = 0},
  [261] = {.lex_state = 0},
  [262] = {.lex_state = 0},
  [263] = {.lex_state = 0},
  [264] = {.lex_state = 45},
  [265] = {.lex_state = 45},
  [266] = {.lex_state = 45},
  [267] = {.lex_state = 0},
  [268] = {.lex_state = 0},
  [269] = {.lex_state = 0},
  [270] = {.lex_state = 0},
  [271] = {.lex_state = 0},
  [272] = {.lex_state = 0},
  [273] = {.lex_state = 0},
  [274] = {.lex_state = 0},
  [275] = {.lex_state = 0},
  [276] = {.lex_state = 0},
  [277] = {.lex_state = 0},
  [278] = {.lex_state = 0},
  [279] = {.lex_state = 0},
  [280] = {.lex_state = 0},
  [281] = {.lex_state = 0},
  [282] = {.lex_state = 0},
  [283] = {.lex_state = 0},
  [284] = {.lex_state = 0},
  [285] = {.lex_state = 0},
  [286] = {.lex_state = 0},
  [287] = {.lex_state = 45},
  [288] = {.lex_state = 0},
  [289] = {.lex_state = 0},
  [290] = {.lex_state = 0},
  [291] = {.lex_state = 0},
  [292] = {.lex_state = 0},
  [293] = {.lex_state = 0},
  [294] = {.lex_state = 0},
  [295] = {.lex_state = 0},
  [296] = {.lex_state = 45},
  [297] = {.lex_state = 0},
  [298] = {.lex_state = 0},
  [299] = {.lex_state = 0},
  [300] = {.lex_state = 0},
  [301] = {.lex_state = 45},
  [302] = {.lex_state = 45},
  [303] = {.lex_state = 1},
  [304] = {.lex_state = 0},
  [305] = {.lex_state = 0},
  [306] = {.lex_state = 0},
  [307] = {.lex_state = 1},
  [308] = {.lex_state = 0},
  [309] = {.lex_state = 0},
  [310] = {.lex_state = 0},
  [311] = {.lex_state = 0},
  [312] = {.lex_state = 0},
  [313] = {.lex_state = 45},
  [314] = {.lex_state = 45},
  [315] = {.lex_state = 0},
  [316] = {.lex_state = 0},
  [317] = {.lex_state = 0},
  [318] = {.lex_state = 0},
  [319] = {.lex_state = 0},
  [320] = {.lex_state = 45},
  [321] = {.lex_state = 0},
  [322] = {.lex_state = 0},
  [323] = {.lex_state = 0},
  [324] = {.lex_state = 0},
  [325] = {.lex_state = 0},
  [326] = {.lex_state = 0},
  [327] = {.lex_state = 0},
  [328] = {.lex_state = 0},
  [329] = {.lex_state = 0},
  [330] = {.lex_state = 0},
  [331] = {.lex_state = 45},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [sym_identifier] = ACTIONS(1),
    [sym_comment] = ACTIONS(3),
    [sym_separator] = ACTIONS(1),
    [anon_sym_name] = ACTIONS(1),
    [anon_sym_COLON] = ACTIONS(1),
    [anon_sym_enable] = ACTIONS(1),
    [anon_sym_rule] = ACTIONS(1),
    [sym_path] = ACTIONS(1),
    [anon_sym_static] = ACTIONS(1),
    [anon_sym_LBRACE] = ACTIONS(1),
    [anon_sym_RBRACE] = ACTIONS(1),
    [anon_sym_EQ] = ACTIONS(1),
    [anon_sym_SEMI] = ACTIONS(1),
    [anon_sym_COMMA] = ACTIONS(1),
    [anon_sym__] = ACTIONS(1),
    [anon_sym_take] = ACTIONS(1),
    [anon_sym_LPAREN] = ACTIONS(1),
    [anon_sym_RPAREN] = ACTIONS(1),
    [anon_sym_read] = ACTIONS(1),
    [anon_sym_option] = ACTIONS(1),
    [anon_sym_LBRACK] = ACTIONS(1),
    [anon_sym_RBRACK] = ACTIONS(1),
    [anon_sym_in] = ACTIONS(1),
    [anon_sym_keys] = ACTIONS(1),
    [anon_sym_get] = ACTIONS(1),
    [sym_json_path] = ACTIONS(1),
    [anon_sym_auto] = ACTIONS(1),
    [anon_sym_ip] = ACTIONS(1),
    [anon_sym_chars] = ACTIONS(1),
    [anon_sym_digit] = ACTIONS(1),
    [anon_sym_float] = ACTIONS(1),
    [anon_sym_time] = ACTIONS(1),
    [anon_sym_bool] = ACTIONS(1),
    [anon_sym_obj] = ACTIONS(1),
    [anon_sym_array] = ACTIONS(1),
    [anon_sym_time_iso] = ACTIONS(1),
    [anon_sym_time_3339] = ACTIONS(1),
    [anon_sym_time_2822] = ACTIONS(1),
    [anon_sym_time_timestamp] = ACTIONS(1),
    [anon_sym_time_clf] = ACTIONS(1),
    [anon_sym_url] = ACTIONS(1),
    [anon_sym_domain] = ACTIONS(1),
    [anon_sym_ip_net] = ACTIONS(1),
    [anon_sym_kv] = ACTIONS(1),
    [anon_sym_json] = ACTIONS(1),
    [anon_sym_base64] = ACTIONS(1),
    [aux_sym_data_type_token1] = ACTIONS(1),
    [aux_sym_data_type_token2] = ACTIONS(1),
    [anon_sym_Now_COLON_COLONtime] = ACTIONS(1),
    [anon_sym_Now_COLON_COLONdate] = ACTIONS(1),
    [anon_sym_Now_COLON_COLONhour] = ACTIONS(1),
    [anon_sym_fmt] = ACTIONS(1),
    [anon_sym_AT] = ACTIONS(1),
    [anon_sym_pipe] = ACTIONS(1),
    [anon_sym_PIPE] = ACTIONS(1),
    [anon_sym_nth] = ACTIONS(1),
    [anon_sym_SLASH] = ACTIONS(1),
    [anon_sym_base64_decode] = ACTIONS(1),
    [anon_sym_path] = ACTIONS(1),
    [anon_sym_host] = ACTIONS(1),
    [anon_sym_uri] = ACTIONS(1),
    [anon_sym_params] = ACTIONS(1),
    [anon_sym_Time_COLON_COLONto_ts_zone] = ACTIONS(1),
    [anon_sym_DASH] = ACTIONS(1),
    [anon_sym_ms] = ACTIONS(1),
    [anon_sym_us] = ACTIONS(1),
    [anon_sym_ss] = ACTIONS(1),
    [anon_sym_s] = ACTIONS(1),
    [anon_sym_starts_with] = ACTIONS(1),
    [anon_sym_map_to] = ACTIONS(1),
    [anon_sym_base64_encode] = ACTIONS(1),
    [anon_sym_html_escape] = ACTIONS(1),
    [anon_sym_html_unescape] = ACTIONS(1),
    [anon_sym_str_escape] = ACTIONS(1),
    [anon_sym_json_escape] = ACTIONS(1),
    [anon_sym_json_unescape] = ACTIONS(1),
    [anon_sym_Time_COLON_COLONto_ts] = ACTIONS(1),
    [anon_sym_Time_COLON_COLONto_ts_ms] = ACTIONS(1),
    [anon_sym_Time_COLON_COLONto_ts_us] = ACTIONS(1),
    [anon_sym_to_json] = ACTIONS(1),
    [anon_sym_to_str] = ACTIONS(1),
    [anon_sym_skip_empty] = ACTIONS(1),
    [anon_sym_ip4_to_int] = ACTIONS(1),
    [anon_sym_extract_main_word] = ACTIONS(1),
    [anon_sym_extract_subject_object] = ACTIONS(1),
    [anon_sym_object] = ACTIONS(1),
    [anon_sym_collect] = ACTIONS(1),
    [anon_sym_match] = ACTIONS(1),
    [anon_sym_EQ_GT] = ACTIONS(1),
    [anon_sym_BANG] = ACTIONS(1),
    [anon_sym_ends_with] = ACTIONS(1),
    [anon_sym_contains] = ACTIONS(1),
    [anon_sym_regex_match] = ACTIONS(1),
    [anon_sym_iequals] = ACTIONS(1),
    [anon_sym_is_empty] = ACTIONS(1),
    [anon_sym_gt] = ACTIONS(1),
    [anon_sym_lt] = ACTIONS(1),
    [anon_sym_eq] = ACTIONS(1),
    [anon_sym_in_range] = ACTIONS(1),
    [anon_sym_select] = ACTIONS(1),
    [anon_sym_from] = ACTIONS(1),
    [anon_sym_where] = ACTIONS(1),
    [anon_sym_STAR] = ACTIONS(1),
    [anon_sym_and] = ACTIONS(1),
    [anon_sym_or] = ACTIONS(1),
    [anon_sym_BANG_EQ] = ACTIONS(1),
    [anon_sym_LT] = ACTIONS(1),
    [anon_sym_GT] = ACTIONS(1),
    [anon_sym_LT_EQ] = ACTIONS(1),
    [anon_sym_GT_EQ] = ACTIONS(1),
    [anon_sym_not] = ACTIONS(1),
    [anon_sym_privacy_ip] = ACTIONS(1),
    [anon_sym_privacy_specify_ip] = ACTIONS(1),
    [anon_sym_privacy_id_card] = ACTIONS(1),
    [anon_sym_privacy_mobile] = ACTIONS(1),
    [anon_sym_privacy_mail] = ACTIONS(1),
    [anon_sym_privacy_domain] = ACTIONS(1),
    [anon_sym_privacy_specify_name] = ACTIONS(1),
    [anon_sym_privacy_specify_domain] = ACTIONS(1),
    [anon_sym_privacy_specify_address] = ACTIONS(1),
    [anon_sym_privacy_specify_company] = ACTIONS(1),
    [anon_sym_privacy_keymsg] = ACTIONS(1),
    [sym_string] = ACTIONS(1),
    [sym_number] = ACTIONS(1),
    [sym_ip_literal] = ACTIONS(1),
    [anon_sym_true] = ACTIONS(1),
    [anon_sym_false] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(328),
    [sym_header] = STATE(320),
    [sym_name_field] = STATE(93),
    [sym_comment] = ACTIONS(3),
    [anon_sym_name] = ACTIONS(5),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 18,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(7), 1,
      sym_identifier,
    ACTIONS(9), 1,
      anon_sym_take,
    ACTIONS(11), 1,
      anon_sym_read,
    ACTIONS(19), 1,
      anon_sym_fmt,
    ACTIONS(21), 1,
      anon_sym_AT,
    ACTIONS(23), 1,
      anon_sym_pipe,
    ACTIONS(25), 1,
      anon_sym_object,
    ACTIONS(27), 1,
      anon_sym_collect,
    ACTIONS(29), 1,
      anon_sym_match,
    ACTIONS(31), 1,
      anon_sym_select,
    STATE(8), 1,
      sym_at_ref,
    STATE(281), 1,
      sym_data_type,
    STATE(282), 1,
      sym_var_get,
    ACTIONS(15), 2,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
    ACTIONS(17), 3,
      anon_sym_Now_COLON_COLONtime,
      anon_sym_Now_COLON_COLONdate,
      anon_sym_Now_COLON_COLONhour,
    STATE(279), 11,
      sym__eval,
      sym_take_expr,
      sym_read_expr,
      sym_value_expr,
      sym_fun_call,
      sym_fmt_expr,
      sym_pipe_expr,
      sym_object_expr,
      sym_collect_expr,
      sym_match_expr,
      sym_sql_expr,
    ACTIONS(13), 20,
      anon_sym_auto,
      anon_sym_ip,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_time,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_array,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
  [87] = 18,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(9), 1,
      anon_sym_take,
    ACTIONS(11), 1,
      anon_sym_read,
    ACTIONS(19), 1,
      anon_sym_fmt,
    ACTIONS(21), 1,
      anon_sym_AT,
    ACTIONS(23), 1,
      anon_sym_pipe,
    ACTIONS(25), 1,
      anon_sym_object,
    ACTIONS(27), 1,
      anon_sym_collect,
    ACTIONS(29), 1,
      anon_sym_match,
    ACTIONS(31), 1,
      anon_sym_select,
    ACTIONS(33), 1,
      sym_identifier,
    STATE(8), 1,
      sym_at_ref,
    STATE(281), 1,
      sym_data_type,
    STATE(282), 1,
      sym_var_get,
    ACTIONS(15), 2,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
    ACTIONS(17), 3,
      anon_sym_Now_COLON_COLONtime,
      anon_sym_Now_COLON_COLONdate,
      anon_sym_Now_COLON_COLONhour,
    STATE(312), 11,
      sym__eval,
      sym_take_expr,
      sym_read_expr,
      sym_value_expr,
      sym_fun_call,
      sym_fmt_expr,
      sym_pipe_expr,
      sym_object_expr,
      sym_collect_expr,
      sym_match_expr,
      sym_sql_expr,
    ACTIONS(13), 20,
      anon_sym_auto,
      anon_sym_ip,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_time,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_array,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
  [174] = 16,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(35), 1,
      anon_sym_RBRACE,
    ACTIONS(37), 1,
      anon_sym__,
    ACTIONS(39), 1,
      anon_sym_in,
    ACTIONS(43), 1,
      anon_sym_BANG,
    ACTIONS(45), 1,
      anon_sym_is_empty,
    ACTIONS(49), 1,
      anon_sym_in_range,
    STATE(239), 1,
      sym_default_arm,
    STATE(266), 1,
      sym_condition,
    STATE(281), 1,
      sym_data_type,
    STATE(5), 2,
      sym_case_arm,
      aux_sym_match_expr_repeat1,
    ACTIONS(13), 3,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(47), 3,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
    ACTIONS(41), 5,
      anon_sym_starts_with,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
    STATE(107), 5,
      sym_value_expr,
      sym__cond_atom,
      sym_in_condition,
      sym_not_condition,
      sym_match_fun,
    ACTIONS(15), 19,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
  [254] = 14,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(53), 1,
      anon_sym_in,
    ACTIONS(65), 1,
      anon_sym_BANG,
    ACTIONS(68), 1,
      anon_sym_is_empty,
    ACTIONS(74), 1,
      anon_sym_in_range,
    STATE(266), 1,
      sym_condition,
    STATE(281), 1,
      sym_data_type,
    ACTIONS(51), 2,
      anon_sym_RBRACE,
      anon_sym__,
    STATE(5), 2,
      sym_case_arm,
      aux_sym_match_expr_repeat1,
    ACTIONS(59), 3,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(71), 3,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
    ACTIONS(62), 5,
      anon_sym_starts_with,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
    STATE(107), 5,
      sym_value_expr,
      sym__cond_atom,
      sym_in_condition,
      sym_not_condition,
      sym_match_fun,
    ACTIONS(56), 19,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
  [329] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(39), 1,
      anon_sym_in,
    ACTIONS(43), 1,
      anon_sym_BANG,
    ACTIONS(45), 1,
      anon_sym_is_empty,
    ACTIONS(49), 1,
      anon_sym_in_range,
    STATE(266), 1,
      sym_condition,
    STATE(281), 1,
      sym_data_type,
    STATE(4), 2,
      sym_case_arm,
      aux_sym_match_expr_repeat1,
    ACTIONS(13), 3,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(47), 3,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
    ACTIONS(41), 5,
      anon_sym_starts_with,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
    STATE(107), 5,
      sym_value_expr,
      sym__cond_atom,
      sym_in_condition,
      sym_not_condition,
      sym_match_fun,
    ACTIONS(15), 19,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
  [400] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(79), 4,
      anon_sym_in,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(77), 38,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym__,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
      anon_sym_PIPE,
      anon_sym_starts_with,
      anon_sym_BANG,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
      anon_sym_is_empty,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
      anon_sym_in_range,
  [450] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(83), 4,
      anon_sym_in,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(81), 38,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym__,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
      anon_sym_PIPE,
      anon_sym_starts_with,
      anon_sym_BANG,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
      anon_sym_is_empty,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
      anon_sym_in_range,
  [500] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(87), 4,
      anon_sym_in,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(85), 38,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym__,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
      anon_sym_PIPE,
      anon_sym_starts_with,
      anon_sym_BANG,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
      anon_sym_is_empty,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
      anon_sym_in_range,
  [550] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(91), 4,
      anon_sym_in,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(89), 38,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym__,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
      anon_sym_PIPE,
      anon_sym_starts_with,
      anon_sym_BANG,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
      anon_sym_is_empty,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
      anon_sym_in_range,
  [600] = 12,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(39), 1,
      anon_sym_in,
    ACTIONS(43), 1,
      anon_sym_BANG,
    ACTIONS(45), 1,
      anon_sym_is_empty,
    ACTIONS(49), 1,
      anon_sym_in_range,
    STATE(203), 1,
      sym_condition,
    STATE(281), 1,
      sym_data_type,
    ACTIONS(13), 3,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(47), 3,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
    ACTIONS(41), 5,
      anon_sym_starts_with,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
    STATE(107), 5,
      sym_value_expr,
      sym__cond_atom,
      sym_in_condition,
      sym_not_condition,
      sym_match_fun,
    ACTIONS(15), 19,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
  [667] = 12,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(39), 1,
      anon_sym_in,
    ACTIONS(43), 1,
      anon_sym_BANG,
    ACTIONS(45), 1,
      anon_sym_is_empty,
    ACTIONS(49), 1,
      anon_sym_in_range,
    STATE(191), 1,
      sym_condition,
    STATE(281), 1,
      sym_data_type,
    ACTIONS(13), 3,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(47), 3,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
    ACTIONS(41), 5,
      anon_sym_starts_with,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
    STATE(107), 5,
      sym_value_expr,
      sym__cond_atom,
      sym_in_condition,
      sym_not_condition,
      sym_match_fun,
    ACTIONS(15), 19,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
  [734] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(93), 1,
      anon_sym_LBRACE,
    STATE(23), 1,
      sym_default_body,
    ACTIONS(97), 4,
      anon_sym_in,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(95), 34,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym__,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
      anon_sym_starts_with,
      anon_sym_BANG,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
      anon_sym_is_empty,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
      anon_sym_in_range,
  [786] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(93), 1,
      anon_sym_LBRACE,
    STATE(24), 1,
      sym_default_body,
    ACTIONS(101), 4,
      anon_sym_in,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(99), 34,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym__,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
      anon_sym_starts_with,
      anon_sym_BANG,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
      anon_sym_is_empty,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
      anon_sym_in_range,
  [838] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(93), 1,
      anon_sym_LBRACE,
    STATE(26), 1,
      sym_default_body,
    ACTIONS(105), 4,
      anon_sym_in,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(103), 34,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym__,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
      anon_sym_starts_with,
      anon_sym_BANG,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
      anon_sym_is_empty,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
      anon_sym_in_range,
  [890] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(93), 1,
      anon_sym_LBRACE,
    STATE(19), 1,
      sym_default_body,
    ACTIONS(109), 4,
      anon_sym_in,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(107), 34,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym__,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
      anon_sym_starts_with,
      anon_sym_BANG,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
      anon_sym_is_empty,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
      anon_sym_in_range,
  [942] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(39), 1,
      anon_sym_in,
    ACTIONS(43), 1,
      anon_sym_BANG,
    ACTIONS(45), 1,
      anon_sym_is_empty,
    ACTIONS(49), 1,
      anon_sym_in_range,
    STATE(281), 1,
      sym_data_type,
    ACTIONS(13), 3,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(47), 3,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
    ACTIONS(41), 5,
      anon_sym_starts_with,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
    STATE(125), 5,
      sym_value_expr,
      sym__cond_atom,
      sym_in_condition,
      sym_not_condition,
      sym_match_fun,
    ACTIONS(15), 19,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
  [1006] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(113), 4,
      anon_sym_in,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(111), 35,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym__,
      anon_sym_LPAREN,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
      anon_sym_starts_with,
      anon_sym_BANG,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
      anon_sym_is_empty,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
      anon_sym_in_range,
  [1053] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(101), 4,
      anon_sym_in,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(99), 34,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym__,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
      anon_sym_starts_with,
      anon_sym_BANG,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
      anon_sym_is_empty,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
      anon_sym_in_range,
  [1099] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(117), 1,
      anon_sym_SEMI,
    ACTIONS(119), 1,
      anon_sym_COMMA,
    ACTIONS(121), 4,
      anon_sym_in,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(115), 32,
      anon_sym_RBRACE,
      anon_sym__,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
      anon_sym_starts_with,
      anon_sym_BANG,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
      anon_sym_is_empty,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
      anon_sym_in_range,
  [1149] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(125), 4,
      anon_sym_in,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(123), 34,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym__,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
      anon_sym_starts_with,
      anon_sym_BANG,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
      anon_sym_is_empty,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
      anon_sym_in_range,
  [1195] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(129), 4,
      anon_sym_in,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(127), 34,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym__,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
      anon_sym_starts_with,
      anon_sym_BANG,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
      anon_sym_is_empty,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
      anon_sym_in_range,
  [1241] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(133), 4,
      anon_sym_in,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(131), 34,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym__,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
      anon_sym_starts_with,
      anon_sym_BANG,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
      anon_sym_is_empty,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
      anon_sym_in_range,
  [1287] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(137), 4,
      anon_sym_in,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(135), 34,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym__,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
      anon_sym_starts_with,
      anon_sym_BANG,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
      anon_sym_is_empty,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
      anon_sym_in_range,
  [1333] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(141), 4,
      anon_sym_in,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(139), 34,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym__,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
      anon_sym_starts_with,
      anon_sym_BANG,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
      anon_sym_is_empty,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
      anon_sym_in_range,
  [1379] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(97), 4,
      anon_sym_in,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(95), 34,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym__,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
      anon_sym_starts_with,
      anon_sym_BANG,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
      anon_sym_is_empty,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
      anon_sym_in_range,
  [1425] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(145), 1,
      anon_sym_SEMI,
    ACTIONS(147), 4,
      anon_sym_in,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(143), 32,
      anon_sym_RBRACE,
      anon_sym__,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
      anon_sym_starts_with,
      anon_sym_BANG,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
      anon_sym_is_empty,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
      anon_sym_in_range,
  [1472] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(151), 4,
      anon_sym_in,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(149), 32,
      anon_sym_RBRACE,
      anon_sym__,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
      anon_sym_starts_with,
      anon_sym_BANG,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
      anon_sym_is_empty,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
      anon_sym_in_range,
  [1516] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(147), 4,
      anon_sym_in,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(143), 32,
      anon_sym_RBRACE,
      anon_sym__,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
      anon_sym_starts_with,
      anon_sym_BANG,
      anon_sym_ends_with,
      anon_sym_contains,
      anon_sym_regex_match,
      anon_sym_iequals,
      anon_sym_is_empty,
      anon_sym_gt,
      anon_sym_lt,
      anon_sym_eq,
      anon_sym_in_range,
  [1560] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(153), 1,
      sym_identifier,
    ACTIONS(155), 1,
      anon_sym_take,
    ACTIONS(157), 1,
      anon_sym_read,
    STATE(281), 1,
      sym_data_type,
    ACTIONS(15), 2,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
    ACTIONS(17), 3,
      anon_sym_Now_COLON_COLONtime,
      anon_sym_Now_COLON_COLONdate,
      anon_sym_Now_COLON_COLONhour,
    STATE(195), 4,
      sym_take_expr,
      sym_read_expr,
      sym_value_expr,
      sym_fun_call,
    ACTIONS(13), 20,
      anon_sym_auto,
      anon_sym_ip,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_time,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_array,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
  [1613] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(155), 1,
      anon_sym_take,
    ACTIONS(157), 1,
      anon_sym_read,
    ACTIONS(159), 1,
      sym_identifier,
    STATE(281), 1,
      sym_data_type,
    ACTIONS(15), 2,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
    ACTIONS(17), 3,
      anon_sym_Now_COLON_COLONtime,
      anon_sym_Now_COLON_COLONdate,
      anon_sym_Now_COLON_COLONhour,
    STATE(178), 4,
      sym_take_expr,
      sym_read_expr,
      sym_value_expr,
      sym_fun_call,
    ACTIONS(13), 20,
      anon_sym_auto,
      anon_sym_ip,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_time,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_array,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
  [1666] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(155), 1,
      anon_sym_take,
    ACTIONS(157), 1,
      anon_sym_read,
    ACTIONS(161), 1,
      sym_identifier,
    STATE(281), 1,
      sym_data_type,
    ACTIONS(15), 2,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
    ACTIONS(17), 3,
      anon_sym_Now_COLON_COLONtime,
      anon_sym_Now_COLON_COLONdate,
      anon_sym_Now_COLON_COLONhour,
    STATE(220), 4,
      sym_take_expr,
      sym_read_expr,
      sym_value_expr,
      sym_fun_call,
    ACTIONS(13), 20,
      anon_sym_auto,
      anon_sym_ip,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_time,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_array,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
  [1719] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(27), 1,
      anon_sym_collect,
    ACTIONS(155), 1,
      anon_sym_take,
    ACTIONS(157), 1,
      anon_sym_read,
    ACTIONS(163), 1,
      sym_identifier,
    STATE(281), 1,
      sym_data_type,
    ACTIONS(15), 2,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
    STATE(182), 5,
      sym_take_expr,
      sym_read_expr,
      sym_value_expr,
      sym_collect_expr,
      sym__calc,
    ACTIONS(13), 20,
      anon_sym_auto,
      anon_sym_ip,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_time,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_array,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
  [1771] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(27), 1,
      anon_sym_collect,
    ACTIONS(155), 1,
      anon_sym_take,
    ACTIONS(157), 1,
      anon_sym_read,
    ACTIONS(165), 1,
      sym_identifier,
    STATE(281), 1,
      sym_data_type,
    ACTIONS(15), 2,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
    STATE(105), 5,
      sym_take_expr,
      sym_read_expr,
      sym_value_expr,
      sym_collect_expr,
      sym__calc,
    ACTIONS(13), 20,
      anon_sym_auto,
      anon_sym_ip,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_time,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_array,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
  [1823] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(27), 1,
      anon_sym_collect,
    ACTIONS(167), 1,
      sym_identifier,
    ACTIONS(169), 1,
      anon_sym_take,
    ACTIONS(171), 1,
      anon_sym_read,
    STATE(329), 1,
      sym_data_type,
    ACTIONS(15), 2,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
    STATE(20), 5,
      sym_take_expr,
      sym_read_expr,
      sym_value_expr,
      sym_collect_expr,
      sym__calc,
    ACTIONS(13), 20,
      anon_sym_auto,
      anon_sym_ip,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_time,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_array,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
  [1875] = 5,
    ACTIONS(3), 1,
      sym_comment,
    STATE(222), 1,
      sym_value_expr,
    STATE(281), 1,
      sym_data_type,
    ACTIONS(13), 3,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(15), 19,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
  [1911] = 5,
    ACTIONS(3), 1,
      sym_comment,
    STATE(274), 1,
      sym_value_expr,
    STATE(281), 1,
      sym_data_type,
    ACTIONS(13), 3,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(15), 19,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
  [1947] = 12,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(173), 1,
      anon_sym_get,
    ACTIONS(175), 1,
      anon_sym_url,
    ACTIONS(177), 1,
      anon_sym_nth,
    ACTIONS(179), 1,
      anon_sym_base64_decode,
    ACTIONS(181), 1,
      anon_sym_path,
    ACTIONS(183), 1,
      anon_sym_Time_COLON_COLONto_ts_zone,
    ACTIONS(185), 1,
      anon_sym_starts_with,
    ACTIONS(187), 1,
      anon_sym_map_to,
    ACTIONS(191), 1,
      anon_sym_Time_COLON_COLONto_ts,
    STATE(186), 1,
      sym_pipe_fun,
    ACTIONS(189), 14,
      anon_sym_base64_encode,
      anon_sym_html_escape,
      anon_sym_html_unescape,
      anon_sym_str_escape,
      anon_sym_json_escape,
      anon_sym_json_unescape,
      anon_sym_Time_COLON_COLONto_ts_ms,
      anon_sym_Time_COLON_COLONto_ts_us,
      anon_sym_to_json,
      anon_sym_to_str,
      anon_sym_skip_empty,
      anon_sym_ip4_to_int,
      anon_sym_extract_main_word,
      anon_sym_extract_subject_object,
  [1997] = 12,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(173), 1,
      anon_sym_get,
    ACTIONS(175), 1,
      anon_sym_url,
    ACTIONS(177), 1,
      anon_sym_nth,
    ACTIONS(179), 1,
      anon_sym_base64_decode,
    ACTIONS(181), 1,
      anon_sym_path,
    ACTIONS(183), 1,
      anon_sym_Time_COLON_COLONto_ts_zone,
    ACTIONS(185), 1,
      anon_sym_starts_with,
    ACTIONS(187), 1,
      anon_sym_map_to,
    ACTIONS(191), 1,
      anon_sym_Time_COLON_COLONto_ts,
    STATE(155), 1,
      sym_pipe_fun,
    ACTIONS(189), 14,
      anon_sym_base64_encode,
      anon_sym_html_escape,
      anon_sym_html_unescape,
      anon_sym_str_escape,
      anon_sym_json_escape,
      anon_sym_json_unescape,
      anon_sym_Time_COLON_COLONto_ts_ms,
      anon_sym_Time_COLON_COLONto_ts_us,
      anon_sym_to_json,
      anon_sym_to_str,
      anon_sym_skip_empty,
      anon_sym_ip4_to_int,
      anon_sym_extract_main_word,
      anon_sym_extract_subject_object,
  [2047] = 5,
    ACTIONS(3), 1,
      sym_comment,
    STATE(138), 1,
      sym_value_expr,
    STATE(281), 1,
      sym_data_type,
    ACTIONS(13), 3,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(15), 19,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
  [2083] = 12,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(173), 1,
      anon_sym_get,
    ACTIONS(175), 1,
      anon_sym_url,
    ACTIONS(177), 1,
      anon_sym_nth,
    ACTIONS(179), 1,
      anon_sym_base64_decode,
    ACTIONS(181), 1,
      anon_sym_path,
    ACTIONS(183), 1,
      anon_sym_Time_COLON_COLONto_ts_zone,
    ACTIONS(185), 1,
      anon_sym_starts_with,
    ACTIONS(187), 1,
      anon_sym_map_to,
    ACTIONS(191), 1,
      anon_sym_Time_COLON_COLONto_ts,
    STATE(201), 1,
      sym_pipe_fun,
    ACTIONS(189), 14,
      anon_sym_base64_encode,
      anon_sym_html_escape,
      anon_sym_html_unescape,
      anon_sym_str_escape,
      anon_sym_json_escape,
      anon_sym_json_unescape,
      anon_sym_Time_COLON_COLONto_ts_ms,
      anon_sym_Time_COLON_COLONto_ts_us,
      anon_sym_to_json,
      anon_sym_to_str,
      anon_sym_skip_empty,
      anon_sym_ip4_to_int,
      anon_sym_extract_main_word,
      anon_sym_extract_subject_object,
  [2133] = 4,
    ACTIONS(3), 1,
      sym_comment,
    STATE(256), 1,
      sym_data_type,
    ACTIONS(13), 3,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(15), 19,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
  [2166] = 4,
    ACTIONS(3), 1,
      sym_comment,
    STATE(232), 1,
      sym_data_type,
    ACTIONS(13), 3,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(15), 19,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
  [2199] = 4,
    ACTIONS(3), 1,
      sym_comment,
    STATE(215), 1,
      sym_data_type,
    ACTIONS(13), 3,
      anon_sym_ip,
      anon_sym_time,
      anon_sym_array,
    ACTIONS(15), 19,
      anon_sym_auto,
      anon_sym_chars,
      anon_sym_digit,
      anon_sym_float,
      anon_sym_bool,
      anon_sym_obj,
      anon_sym_time_iso,
      anon_sym_time_3339,
      anon_sym_time_2822,
      anon_sym_time_timestamp,
      anon_sym_time_clf,
      anon_sym_url,
      anon_sym_domain,
      anon_sym_ip_net,
      anon_sym_kv,
      anon_sym_json,
      anon_sym_base64,
      aux_sym_data_type_token1,
      aux_sym_data_type_token2,
  [2232] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(155), 1,
      anon_sym_take,
    ACTIONS(157), 1,
      anon_sym_read,
    ACTIONS(193), 1,
      sym_identifier,
    ACTIONS(195), 2,
      sym_string,
      sym_number,
    ACTIONS(17), 3,
      anon_sym_Now_COLON_COLONtime,
      anon_sym_Now_COLON_COLONdate,
      anon_sym_Now_COLON_COLONhour,
    STATE(134), 5,
      sym_take_expr,
      sym_read_expr,
      sym_fun_call,
      sym__sql_rhs,
      sym_sql_fun_call,
  [2261] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(199), 1,
      anon_sym_RPAREN,
    ACTIONS(201), 1,
      anon_sym_option,
    ACTIONS(205), 1,
      anon_sym_get,
    STATE(240), 1,
      sym_arg_list,
    ACTIONS(203), 2,
      anon_sym_in,
      anon_sym_keys,
    ACTIONS(197), 3,
      sym_path,
      sym_json_path,
      sym_identifier,
    STATE(167), 4,
      sym__arg,
      sym_option_arg,
      sym_keys_arg,
      sym_get_arg,
  [2292] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(207), 1,
      ts_builtin_sym_end,
    ACTIONS(211), 1,
      sym_separator,
    ACTIONS(213), 1,
      anon_sym_static,
    ACTIONS(215), 1,
      sym_wild_key,
    STATE(170), 1,
      sym_target_name,
    STATE(172), 1,
      sym_target,
    STATE(307), 1,
      sym_target_list,
    ACTIONS(209), 2,
      anon_sym__,
      sym_identifier,
    STATE(62), 2,
      sym_aggregate_item,
      aux_sym_source_file_repeat2,
    STATE(74), 2,
      sym_static_block,
      aux_sym_source_file_repeat1,
  [2329] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(201), 1,
      anon_sym_option,
    ACTIONS(205), 1,
      anon_sym_get,
    ACTIONS(217), 1,
      anon_sym_RPAREN,
    STATE(242), 1,
      sym_arg_list,
    ACTIONS(203), 2,
      anon_sym_in,
      anon_sym_keys,
    ACTIONS(197), 3,
      sym_path,
      sym_json_path,
      sym_identifier,
    STATE(167), 4,
      sym__arg,
      sym_option_arg,
      sym_keys_arg,
      sym_get_arg,
  [2360] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(213), 1,
      anon_sym_static,
    ACTIONS(215), 1,
      sym_wild_key,
    ACTIONS(219), 1,
      ts_builtin_sym_end,
    ACTIONS(221), 1,
      sym_separator,
    STATE(170), 1,
      sym_target_name,
    STATE(172), 1,
      sym_target,
    STATE(307), 1,
      sym_target_list,
    ACTIONS(209), 2,
      anon_sym__,
      sym_identifier,
    STATE(47), 2,
      sym_static_block,
      aux_sym_source_file_repeat1,
    STATE(63), 2,
      sym_aggregate_item,
      aux_sym_source_file_repeat2,
  [2397] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(201), 1,
      anon_sym_option,
    ACTIONS(205), 1,
      anon_sym_get,
    ACTIONS(223), 1,
      anon_sym_RPAREN,
    STATE(306), 1,
      sym_arg_list,
    ACTIONS(203), 2,
      anon_sym_in,
      anon_sym_keys,
    ACTIONS(197), 3,
      sym_path,
      sym_json_path,
      sym_identifier,
    STATE(167), 4,
      sym__arg,
      sym_option_arg,
      sym_keys_arg,
      sym_get_arg,
  [2428] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(201), 1,
      anon_sym_option,
    ACTIONS(205), 1,
      anon_sym_get,
    ACTIONS(225), 1,
      anon_sym_RPAREN,
    STATE(305), 1,
      sym_arg_list,
    ACTIONS(203), 2,
      anon_sym_in,
      anon_sym_keys,
    ACTIONS(197), 3,
      sym_path,
      sym_json_path,
      sym_identifier,
    STATE(167), 4,
      sym__arg,
      sym_option_arg,
      sym_keys_arg,
      sym_get_arg,
  [2459] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(201), 1,
      anon_sym_option,
    ACTIONS(205), 1,
      anon_sym_get,
    ACTIONS(227), 1,
      anon_sym_RPAREN,
    STATE(221), 1,
      sym_arg_list,
    ACTIONS(203), 2,
      anon_sym_in,
      anon_sym_keys,
    ACTIONS(197), 3,
      sym_path,
      sym_json_path,
      sym_identifier,
    STATE(167), 4,
      sym__arg,
      sym_option_arg,
      sym_keys_arg,
      sym_get_arg,
  [2490] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(201), 1,
      anon_sym_option,
    ACTIONS(205), 1,
      anon_sym_get,
    ACTIONS(229), 1,
      anon_sym_RPAREN,
    STATE(322), 1,
      sym_arg_list,
    ACTIONS(203), 2,
      anon_sym_in,
      anon_sym_keys,
    ACTIONS(197), 3,
      sym_path,
      sym_json_path,
      sym_identifier,
    STATE(167), 4,
      sym__arg,
      sym_option_arg,
      sym_keys_arg,
      sym_get_arg,
  [2521] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(201), 1,
      anon_sym_option,
    ACTIONS(205), 1,
      anon_sym_get,
    ACTIONS(231), 1,
      anon_sym_RPAREN,
    STATE(323), 1,
      sym_arg_list,
    ACTIONS(203), 2,
      anon_sym_in,
      anon_sym_keys,
    ACTIONS(197), 3,
      sym_path,
      sym_json_path,
      sym_identifier,
    STATE(167), 4,
      sym__arg,
      sym_option_arg,
      sym_keys_arg,
      sym_get_arg,
  [2552] = 3,
    ACTIONS(3), 1,
      sym_comment,
    STATE(206), 1,
      sym_privacy_type,
    ACTIONS(233), 11,
      anon_sym_privacy_ip,
      anon_sym_privacy_specify_ip,
      anon_sym_privacy_id_card,
      anon_sym_privacy_mobile,
      anon_sym_privacy_mail,
      anon_sym_privacy_domain,
      anon_sym_privacy_specify_name,
      anon_sym_privacy_specify_domain,
      anon_sym_privacy_specify_address,
      anon_sym_privacy_specify_company,
      anon_sym_privacy_keymsg,
  [2572] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(235), 1,
      anon_sym_LBRACE,
    STATE(72), 1,
      sym_default_body,
    ACTIONS(101), 4,
      anon_sym__,
      anon_sym_and,
      anon_sym_or,
      sym_identifier,
    ACTIONS(99), 5,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
  [2595] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(235), 1,
      anon_sym_LBRACE,
    STATE(66), 1,
      sym_default_body,
    ACTIONS(109), 4,
      anon_sym__,
      anon_sym_and,
      anon_sym_or,
      sym_identifier,
    ACTIONS(107), 5,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
  [2618] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(235), 1,
      anon_sym_LBRACE,
    STATE(73), 1,
      sym_default_body,
    ACTIONS(97), 4,
      anon_sym__,
      anon_sym_and,
      anon_sym_or,
      sym_identifier,
    ACTIONS(95), 5,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
  [2641] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(155), 1,
      anon_sym_take,
    ACTIONS(157), 1,
      anon_sym_read,
    ACTIONS(237), 1,
      sym_identifier,
    ACTIONS(239), 2,
      sym_string,
      sym_number,
    ACTIONS(17), 3,
      anon_sym_Now_COLON_COLONtime,
      anon_sym_Now_COLON_COLONdate,
      anon_sym_Now_COLON_COLONhour,
    STATE(298), 3,
      sym_take_expr,
      sym_read_expr,
      sym_fun_call,
  [2668] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(235), 1,
      anon_sym_LBRACE,
    STATE(68), 1,
      sym_default_body,
    ACTIONS(105), 4,
      anon_sym__,
      anon_sym_and,
      anon_sym_or,
      sym_identifier,
    ACTIONS(103), 5,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
  [2691] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(201), 1,
      anon_sym_option,
    ACTIONS(205), 1,
      anon_sym_get,
    ACTIONS(203), 2,
      anon_sym_in,
      anon_sym_keys,
    ACTIONS(241), 3,
      sym_path,
      sym_json_path,
      sym_identifier,
    STATE(193), 4,
      sym__arg,
      sym_option_arg,
      sym_keys_arg,
      sym_get_arg,
  [2716] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(215), 1,
      sym_wild_key,
    ACTIONS(243), 1,
      ts_builtin_sym_end,
    ACTIONS(245), 1,
      sym_separator,
    STATE(170), 1,
      sym_target_name,
    STATE(172), 1,
      sym_target,
    STATE(307), 1,
      sym_target_list,
    ACTIONS(209), 2,
      anon_sym__,
      sym_identifier,
    STATE(64), 2,
      sym_aggregate_item,
      aux_sym_source_file_repeat2,
  [2746] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(207), 1,
      ts_builtin_sym_end,
    ACTIONS(211), 1,
      sym_separator,
    ACTIONS(215), 1,
      sym_wild_key,
    STATE(170), 1,
      sym_target_name,
    STATE(172), 1,
      sym_target,
    STATE(307), 1,
      sym_target_list,
    ACTIONS(209), 2,
      anon_sym__,
      sym_identifier,
    STATE(64), 2,
      sym_aggregate_item,
      aux_sym_source_file_repeat2,
  [2776] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(252), 1,
      sym_wild_key,
    STATE(170), 1,
      sym_target_name,
    STATE(172), 1,
      sym_target,
    STATE(307), 1,
      sym_target_list,
    ACTIONS(247), 2,
      ts_builtin_sym_end,
      sym_separator,
    ACTIONS(249), 2,
      anon_sym__,
      sym_identifier,
    STATE(64), 2,
      sym_aggregate_item,
      aux_sym_source_file_repeat2,
  [2804] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(257), 2,
      sym_string,
      sym_ip_literal,
    ACTIONS(259), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(300), 2,
      sym__literal,
      sym_boolean,
    ACTIONS(255), 3,
      sym_path,
      sym_number,
      sym_identifier,
  [2825] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(101), 4,
      anon_sym__,
      anon_sym_and,
      anon_sym_or,
      sym_identifier,
    ACTIONS(99), 5,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
  [2842] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(125), 4,
      anon_sym__,
      anon_sym_and,
      anon_sym_or,
      sym_identifier,
    ACTIONS(123), 5,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
  [2859] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(97), 4,
      anon_sym__,
      anon_sym_and,
      anon_sym_or,
      sym_identifier,
    ACTIONS(95), 5,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
  [2876] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(259), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(263), 2,
      sym_string,
      sym_ip_literal,
    STATE(318), 2,
      sym__literal,
      sym_boolean,
    ACTIONS(261), 3,
      sym_path,
      sym_number,
      sym_identifier,
  [2897] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(141), 2,
      anon_sym__,
      sym_identifier,
    ACTIONS(139), 7,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_PIPE,
      anon_sym_EQ_GT,
  [2914] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(129), 4,
      anon_sym__,
      anon_sym_and,
      anon_sym_or,
      sym_identifier,
    ACTIONS(127), 5,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
  [2931] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(137), 4,
      anon_sym__,
      anon_sym_and,
      anon_sym_or,
      sym_identifier,
    ACTIONS(135), 5,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
  [2948] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(133), 4,
      anon_sym__,
      anon_sym_and,
      anon_sym_or,
      sym_identifier,
    ACTIONS(131), 5,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
  [2965] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(269), 1,
      anon_sym_static,
    ACTIONS(267), 2,
      anon_sym__,
      sym_identifier,
    STATE(74), 2,
      sym_static_block,
      aux_sym_source_file_repeat1,
    ACTIONS(265), 3,
      ts_builtin_sym_end,
      sym_separator,
      sym_wild_key,
  [2985] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(215), 1,
      sym_wild_key,
    ACTIONS(272), 1,
      anon_sym_RBRACE,
    STATE(170), 1,
      sym_target_name,
    STATE(227), 1,
      sym_target,
    ACTIONS(209), 2,
      anon_sym__,
      sym_identifier,
    STATE(76), 2,
      sym_static_item,
      aux_sym_static_block_repeat1,
  [3009] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(277), 1,
      anon_sym_RBRACE,
    ACTIONS(279), 1,
      sym_wild_key,
    STATE(170), 1,
      sym_target_name,
    STATE(227), 1,
      sym_target,
    ACTIONS(274), 2,
      anon_sym__,
      sym_identifier,
    STATE(76), 2,
      sym_static_item,
      aux_sym_static_block_repeat1,
  [3033] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(282), 3,
      anon_sym_take,
      anon_sym_read,
      sym_identifier,
    ACTIONS(284), 5,
      anon_sym_Now_COLON_COLONtime,
      anon_sym_Now_COLON_COLONdate,
      anon_sym_Now_COLON_COLONhour,
      sym_string,
      sym_number,
  [3049] = 4,
    ACTIONS(3), 1,
      sym_comment,
    STATE(45), 1,
      sym_sql_op,
    ACTIONS(288), 2,
      anon_sym_LT,
      anon_sym_GT,
    ACTIONS(286), 4,
      anon_sym_EQ,
      anon_sym_BANG_EQ,
      anon_sym_LT_EQ,
      anon_sym_GT_EQ,
  [3066] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(290), 1,
      sym_identifier,
    ACTIONS(292), 1,
      anon_sym_LPAREN,
    ACTIONS(294), 1,
      anon_sym_not,
    STATE(139), 1,
      sym_sql_condition,
    STATE(95), 3,
      sym__sql_term,
      sym_sql_comparison,
      sym_sql_not,
  [3087] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(290), 1,
      sym_identifier,
    ACTIONS(292), 1,
      anon_sym_LPAREN,
    ACTIONS(294), 1,
      anon_sym_not,
    STATE(251), 1,
      sym_sql_condition,
    STATE(106), 3,
      sym__sql_term,
      sym_sql_comparison,
      sym_sql_not,
  [3108] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(290), 1,
      sym_identifier,
    ACTIONS(292), 1,
      anon_sym_LPAREN,
    ACTIONS(294), 1,
      anon_sym_not,
    STATE(225), 1,
      sym_sql_condition,
    STATE(106), 3,
      sym__sql_term,
      sym_sql_comparison,
      sym_sql_not,
  [3129] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(215), 1,
      sym_wild_key,
    STATE(170), 1,
      sym_target_name,
    STATE(227), 1,
      sym_target,
    ACTIONS(209), 2,
      anon_sym__,
      sym_identifier,
    STATE(75), 2,
      sym_static_item,
      aux_sym_static_block_repeat1,
  [3150] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(290), 1,
      sym_identifier,
    ACTIONS(292), 1,
      anon_sym_LPAREN,
    ACTIONS(294), 1,
      anon_sym_not,
    STATE(133), 3,
      sym__sql_term,
      sym_sql_comparison,
      sym_sql_not,
  [3168] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(37), 1,
      anon_sym__,
    ACTIONS(296), 1,
      anon_sym_RBRACE,
    ACTIONS(298), 1,
      anon_sym_LPAREN,
    STATE(272), 1,
      sym_default_arm,
    STATE(108), 2,
      sym_multi_case_arm,
      aux_sym_match_expr_repeat2,
  [3188] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(300), 1,
      sym_separator,
    ACTIONS(302), 1,
      anon_sym_enable,
    ACTIONS(304), 1,
      anon_sym_rule,
    STATE(86), 3,
      sym_enable_field,
      sym_rule_field,
      aux_sym_header_repeat1,
  [3206] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(306), 1,
      sym_separator,
    ACTIONS(308), 1,
      anon_sym_enable,
    ACTIONS(311), 1,
      anon_sym_rule,
    STATE(86), 3,
      sym_enable_field,
      sym_rule_field,
      aux_sym_header_repeat1,
  [3224] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(316), 1,
      sym_separator,
    STATE(89), 1,
      aux_sym_rule_field_repeat1,
    ACTIONS(314), 2,
      sym_path,
      sym_identifier,
    ACTIONS(318), 2,
      anon_sym_enable,
      anon_sym_rule,
  [3242] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(320), 3,
      ts_builtin_sym_end,
      sym_separator,
      sym_wild_key,
    ACTIONS(322), 3,
      anon_sym_static,
      anon_sym__,
      sym_identifier,
  [3256] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(327), 1,
      sym_separator,
    STATE(89), 1,
      aux_sym_rule_field_repeat1,
    ACTIONS(324), 2,
      sym_path,
      sym_identifier,
    ACTIONS(329), 2,
      anon_sym_enable,
      anon_sym_rule,
  [3274] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(333), 1,
      sym_separator,
    STATE(87), 1,
      aux_sym_rule_field_repeat1,
    ACTIONS(331), 2,
      sym_path,
      sym_identifier,
    ACTIONS(335), 2,
      anon_sym_enable,
      anon_sym_rule,
  [3292] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(21), 1,
      anon_sym_AT,
    ACTIONS(339), 1,
      anon_sym_LPAREN,
    STATE(8), 1,
      sym_at_ref,
    STATE(317), 1,
      sym_var_get,
    ACTIONS(337), 2,
      anon_sym_take,
      anon_sym_read,
  [3312] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(343), 1,
      anon_sym_COMMA,
    STATE(92), 1,
      aux_sym_option_arg_repeat1,
    ACTIONS(341), 4,
      anon_sym_COLON,
      anon_sym_EQ,
      anon_sym_RBRACK,
      anon_sym_from,
  [3328] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(302), 1,
      anon_sym_enable,
    ACTIONS(304), 1,
      anon_sym_rule,
    ACTIONS(346), 1,
      sym_separator,
    STATE(85), 3,
      sym_enable_field,
      sym_rule_field,
      aux_sym_header_repeat1,
  [3346] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(348), 3,
      anon_sym_and,
      anon_sym_or,
      sym_identifier,
    ACTIONS(350), 3,
      anon_sym_RBRACE,
      anon_sym_SEMI,
      anon_sym_RPAREN,
  [3360] = 3,
    ACTIONS(3), 1,
      sym_comment,
    STATE(101), 1,
      aux_sym_sql_condition_repeat1,
    ACTIONS(352), 4,
      anon_sym_SEMI,
      anon_sym_RPAREN,
      anon_sym_and,
      anon_sym_or,
  [3373] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(21), 1,
      anon_sym_AT,
    STATE(8), 1,
      sym_at_ref,
    STATE(213), 1,
      sym_var_get,
    ACTIONS(337), 2,
      anon_sym_take,
      anon_sym_read,
  [3390] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(21), 1,
      anon_sym_AT,
    STATE(8), 1,
      sym_at_ref,
    STATE(18), 1,
      sym_var_get,
    ACTIONS(337), 2,
      anon_sym_take,
      anon_sym_read,
  [3407] = 4,
    ACTIONS(3), 1,
      sym_comment,
    STATE(237), 1,
      sym_boolean,
    ACTIONS(354), 2,
      sym_string,
      sym_number,
    ACTIONS(356), 2,
      anon_sym_true,
      anon_sym_false,
  [3422] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(354), 5,
      anon_sym_domain,
      anon_sym_path,
      anon_sym_host,
      anon_sym_uri,
      anon_sym_params,
  [3433] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(360), 1,
      anon_sym_PIPE,
    STATE(112), 1,
      aux_sym_condition_repeat1,
    ACTIONS(358), 3,
      anon_sym_COMMA,
      anon_sym_RPAREN,
      anon_sym_EQ_GT,
  [3448] = 3,
    ACTIONS(3), 1,
      sym_comment,
    STATE(114), 1,
      aux_sym_sql_condition_repeat1,
    ACTIONS(362), 4,
      anon_sym_SEMI,
      anon_sym_RPAREN,
      anon_sym_and,
      anon_sym_or,
  [3461] = 4,
    ACTIONS(3), 1,
      sym_comment,
    STATE(114), 1,
      aux_sym_sql_condition_repeat1,
    ACTIONS(362), 2,
      anon_sym_SEMI,
      anon_sym_RPAREN,
    ACTIONS(364), 2,
      anon_sym_and,
      anon_sym_or,
  [3476] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(366), 1,
      sym_identifier,
    ACTIONS(368), 1,
      anon_sym_RBRACE,
    STATE(303), 1,
      sym_map_targets,
    STATE(109), 2,
      sym_map_item,
      aux_sym_object_expr_repeat1,
  [3493] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(341), 5,
      anon_sym_COLON,
      anon_sym_EQ,
      anon_sym_COMMA,
      anon_sym_RBRACK,
      anon_sym_from,
  [3504] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(372), 1,
      anon_sym_SEMI,
    ACTIONS(374), 1,
      anon_sym_COMMA,
    ACTIONS(370), 3,
      anon_sym_RBRACE,
      anon_sym__,
      anon_sym_LPAREN,
  [3519] = 4,
    ACTIONS(3), 1,
      sym_comment,
    STATE(102), 1,
      aux_sym_sql_condition_repeat1,
    ACTIONS(352), 2,
      anon_sym_SEMI,
      anon_sym_RPAREN,
    ACTIONS(364), 2,
      anon_sym_and,
      anon_sym_or,
  [3534] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(360), 1,
      anon_sym_PIPE,
    STATE(100), 1,
      aux_sym_condition_repeat1,
    ACTIONS(376), 3,
      anon_sym_COMMA,
      anon_sym_RPAREN,
      anon_sym_EQ_GT,
  [3549] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(380), 1,
      anon_sym_LPAREN,
    ACTIONS(378), 2,
      anon_sym_RBRACE,
      anon_sym__,
    STATE(108), 2,
      sym_multi_case_arm,
      aux_sym_match_expr_repeat2,
  [3564] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(383), 1,
      sym_identifier,
    ACTIONS(386), 1,
      anon_sym_RBRACE,
    STATE(303), 1,
      sym_map_targets,
    STATE(109), 2,
      sym_map_item,
      aux_sym_object_expr_repeat1,
  [3581] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(21), 1,
      anon_sym_AT,
    STATE(8), 1,
      sym_at_ref,
    STATE(319), 1,
      sym_var_get,
    ACTIONS(337), 2,
      anon_sym_take,
      anon_sym_read,
  [3598] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(215), 1,
      sym_wild_key,
    STATE(170), 1,
      sym_target_name,
    STATE(187), 1,
      sym_target,
    ACTIONS(209), 2,
      anon_sym__,
      sym_identifier,
  [3615] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(390), 1,
      anon_sym_PIPE,
    STATE(112), 1,
      aux_sym_condition_repeat1,
    ACTIONS(388), 3,
      anon_sym_COMMA,
      anon_sym_RPAREN,
      anon_sym_EQ_GT,
  [3630] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(21), 1,
      anon_sym_AT,
    STATE(8), 1,
      sym_at_ref,
    STATE(189), 1,
      sym_var_get,
    ACTIONS(337), 2,
      anon_sym_take,
      anon_sym_read,
  [3647] = 4,
    ACTIONS(3), 1,
      sym_comment,
    STATE(114), 1,
      aux_sym_sql_condition_repeat1,
    ACTIONS(393), 2,
      anon_sym_SEMI,
      anon_sym_RPAREN,
    ACTIONS(395), 2,
      anon_sym_and,
      anon_sym_or,
  [3662] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(21), 1,
      anon_sym_AT,
    STATE(8), 1,
      sym_at_ref,
    STATE(171), 1,
      sym_var_get,
    ACTIONS(337), 2,
      anon_sym_take,
      anon_sym_read,
  [3679] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(400), 2,
      anon_sym__,
      sym_identifier,
    ACTIONS(398), 3,
      ts_builtin_sym_end,
      sym_separator,
      sym_wild_key,
  [3692] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(243), 1,
      ts_builtin_sym_end,
    ACTIONS(402), 1,
      sym_identifier,
    STATE(124), 2,
      sym_privacy_item,
      aux_sym_source_file_repeat3,
  [3706] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(85), 1,
      anon_sym_PIPE,
    ACTIONS(103), 1,
      anon_sym_SEMI,
    ACTIONS(235), 1,
      anon_sym_LBRACE,
    STATE(68), 1,
      sym_default_body,
  [3722] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(406), 1,
      anon_sym_s,
    ACTIONS(404), 3,
      anon_sym_ms,
      anon_sym_us,
      anon_sym_ss,
  [3734] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(402), 1,
      sym_identifier,
    ACTIONS(408), 1,
      ts_builtin_sym_end,
    STATE(124), 2,
      sym_privacy_item,
      aux_sym_source_file_repeat3,
  [3748] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(402), 1,
      sym_identifier,
    ACTIONS(408), 1,
      ts_builtin_sym_end,
    STATE(140), 2,
      sym_privacy_item,
      aux_sym_source_file_repeat3,
  [3762] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(410), 4,
      anon_sym_COMMA,
      anon_sym_RPAREN,
      anon_sym_PIPE,
      anon_sym_EQ_GT,
  [3772] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(412), 4,
      anon_sym_COMMA,
      anon_sym_RPAREN,
      anon_sym_PIPE,
      anon_sym_EQ_GT,
  [3782] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(414), 1,
      ts_builtin_sym_end,
    ACTIONS(416), 1,
      sym_identifier,
    STATE(124), 2,
      sym_privacy_item,
      aux_sym_source_file_repeat3,
  [3796] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(388), 4,
      anon_sym_COMMA,
      anon_sym_RPAREN,
      anon_sym_PIPE,
      anon_sym_EQ_GT,
  [3806] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(419), 4,
      anon_sym_COMMA,
      anon_sym_RPAREN,
      anon_sym_PIPE,
      anon_sym_EQ_GT,
  [3816] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(421), 2,
      anon_sym__,
      sym_identifier,
    ACTIONS(423), 2,
      anon_sym_RBRACE,
      sym_wild_key,
  [3828] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(366), 1,
      sym_identifier,
    STATE(303), 1,
      sym_map_targets,
    STATE(103), 2,
      sym_map_item,
      aux_sym_object_expr_repeat1,
  [3842] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(425), 4,
      sym_separator,
      anon_sym_enable,
      anon_sym_rule,
      anon_sym_RPAREN,
  [3852] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(89), 1,
      anon_sym_PIPE,
    ACTIONS(99), 1,
      anon_sym_SEMI,
    ACTIONS(235), 1,
      anon_sym_LBRACE,
    STATE(72), 1,
      sym_default_body,
  [3868] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(427), 4,
      anon_sym_COMMA,
      anon_sym_RPAREN,
      anon_sym_PIPE,
      anon_sym_EQ_GT,
  [3878] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(89), 1,
      anon_sym_PIPE,
    ACTIONS(95), 1,
      anon_sym_SEMI,
    ACTIONS(235), 1,
      anon_sym_LBRACE,
    STATE(73), 1,
      sym_default_body,
  [3894] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(393), 4,
      anon_sym_SEMI,
      anon_sym_RPAREN,
      anon_sym_and,
      anon_sym_or,
  [3904] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(429), 4,
      anon_sym_SEMI,
      anon_sym_RPAREN,
      anon_sym_and,
      anon_sym_or,
  [3914] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(243), 1,
      ts_builtin_sym_end,
    ACTIONS(402), 1,
      sym_identifier,
    STATE(120), 2,
      sym_privacy_item,
      aux_sym_source_file_repeat3,
  [3928] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(431), 4,
      anon_sym_SEMI,
      anon_sym_RPAREN,
      anon_sym_and,
      anon_sym_or,
  [3938] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(433), 1,
      anon_sym_COLON,
    ACTIONS(435), 1,
      anon_sym_EQ,
    ACTIONS(437), 1,
      anon_sym_COMMA,
    STATE(92), 1,
      aux_sym_option_arg_repeat1,
  [3954] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(439), 4,
      anon_sym_COMMA,
      anon_sym_RPAREN,
      anon_sym_PIPE,
      anon_sym_EQ_GT,
  [3964] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(441), 4,
      anon_sym_SEMI,
      anon_sym_RPAREN,
      anon_sym_and,
      anon_sym_or,
  [3974] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(402), 1,
      sym_identifier,
    ACTIONS(443), 1,
      ts_builtin_sym_end,
    STATE(124), 2,
      sym_privacy_item,
      aux_sym_source_file_repeat3,
  [3988] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(207), 1,
      ts_builtin_sym_end,
    ACTIONS(402), 1,
      sym_identifier,
    STATE(117), 2,
      sym_privacy_item,
      aux_sym_source_file_repeat3,
  [4002] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(85), 1,
      anon_sym_PIPE,
    ACTIONS(107), 1,
      anon_sym_SEMI,
    ACTIONS(235), 1,
      anon_sym_LBRACE,
    STATE(66), 1,
      sym_default_body,
  [4018] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(445), 4,
      anon_sym_SEMI,
      anon_sym_RPAREN,
      anon_sym_and,
      anon_sym_or,
  [4028] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(437), 1,
      anon_sym_COMMA,
    ACTIONS(447), 1,
      anon_sym_COLON,
    ACTIONS(449), 1,
      anon_sym_EQ,
    STATE(137), 1,
      aux_sym_option_arg_repeat1,
  [4044] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(453), 1,
      anon_sym_SEMI,
    ACTIONS(451), 3,
      anon_sym_RBRACE,
      anon_sym__,
      anon_sym_LPAREN,
  [4056] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(457), 1,
      anon_sym_s,
    ACTIONS(455), 3,
      anon_sym_ms,
      anon_sym_us,
      anon_sym_ss,
  [4068] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(459), 1,
      anon_sym_COMMA,
    ACTIONS(462), 1,
      anon_sym_RPAREN,
    STATE(147), 1,
      aux_sym_arg_list_repeat1,
  [4081] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(437), 1,
      anon_sym_COMMA,
    ACTIONS(464), 1,
      anon_sym_RBRACK,
    STATE(164), 1,
      aux_sym_option_arg_repeat1,
  [4094] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(466), 1,
      anon_sym_COMMA,
    ACTIONS(469), 1,
      anon_sym_RBRACK,
    STATE(149), 1,
      aux_sym_keys_arg_repeat1,
  [4107] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(471), 1,
      anon_sym_RPAREN,
    ACTIONS(473), 1,
      anon_sym_SLASH,
    STATE(160), 1,
      aux_sym_pipe_fun_repeat1,
  [4120] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(475), 1,
      anon_sym_EQ,
    ACTIONS(477), 1,
      anon_sym_COMMA,
    STATE(151), 1,
      aux_sym_target_list_repeat1,
  [4133] = 3,
    ACTIONS(3), 1,
      sym_comment,
    STATE(175), 1,
      sym_boolean,
    ACTIONS(356), 2,
      anon_sym_true,
      anon_sym_false,
  [4144] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(437), 1,
      anon_sym_COMMA,
    ACTIONS(480), 1,
      anon_sym_from,
    STATE(92), 1,
      aux_sym_option_arg_repeat1,
  [4157] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(482), 1,
      anon_sym_COMMA,
    ACTIONS(484), 1,
      anon_sym_RPAREN,
    STATE(169), 1,
      aux_sym_multi_case_arm_repeat1,
  [4170] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(486), 1,
      anon_sym_SEMI,
    ACTIONS(488), 1,
      anon_sym_PIPE,
    STATE(162), 1,
      aux_sym_pipe_expr_repeat1,
  [4183] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(451), 3,
      anon_sym_RBRACE,
      anon_sym__,
      anon_sym_LPAREN,
  [4192] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(298), 1,
      anon_sym_LPAREN,
    STATE(84), 2,
      sym_multi_case_arm,
      aux_sym_match_expr_repeat2,
  [4203] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(490), 1,
      anon_sym_COMMA,
    ACTIONS(492), 1,
      anon_sym_RPAREN,
    STATE(181), 1,
      aux_sym_fmt_expr_repeat1,
  [4216] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(494), 1,
      anon_sym_COMMA,
    ACTIONS(496), 1,
      anon_sym_RBRACK,
    STATE(168), 1,
      aux_sym_keys_arg_repeat1,
  [4229] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(498), 1,
      anon_sym_RPAREN,
    ACTIONS(500), 1,
      anon_sym_SLASH,
    STATE(160), 1,
      aux_sym_pipe_fun_repeat1,
  [4242] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(503), 3,
      anon_sym_RBRACE,
      anon_sym__,
      anon_sym_LPAREN,
  [4251] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(488), 1,
      anon_sym_PIPE,
    ACTIONS(505), 1,
      anon_sym_SEMI,
    STATE(163), 1,
      aux_sym_pipe_expr_repeat1,
  [4264] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(507), 1,
      anon_sym_SEMI,
    ACTIONS(509), 1,
      anon_sym_PIPE,
    STATE(163), 1,
      aux_sym_pipe_expr_repeat1,
  [4277] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(437), 1,
      anon_sym_COMMA,
    ACTIONS(512), 1,
      anon_sym_RBRACK,
    STATE(92), 1,
      aux_sym_option_arg_repeat1,
  [4290] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(473), 1,
      anon_sym_SLASH,
    ACTIONS(514), 1,
      anon_sym_RPAREN,
    STATE(150), 1,
      aux_sym_pipe_fun_repeat1,
  [4303] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(516), 3,
      anon_sym_EQ,
      anon_sym_COMMA,
      anon_sym_LPAREN,
  [4312] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(518), 1,
      anon_sym_COMMA,
    ACTIONS(520), 1,
      anon_sym_RPAREN,
    STATE(179), 1,
      aux_sym_arg_list_repeat1,
  [4325] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(494), 1,
      anon_sym_COMMA,
    ACTIONS(522), 1,
      anon_sym_RBRACK,
    STATE(149), 1,
      aux_sym_keys_arg_repeat1,
  [4338] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(524), 1,
      anon_sym_COMMA,
    ACTIONS(527), 1,
      anon_sym_RPAREN,
    STATE(169), 1,
      aux_sym_multi_case_arm_repeat1,
  [4351] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(529), 1,
      anon_sym_COLON,
    ACTIONS(531), 2,
      anon_sym_EQ,
      anon_sym_COMMA,
  [4362] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(490), 1,
      anon_sym_COMMA,
    ACTIONS(533), 1,
      anon_sym_RPAREN,
    STATE(158), 1,
      aux_sym_fmt_expr_repeat1,
  [4375] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(535), 1,
      anon_sym_EQ,
    ACTIONS(537), 1,
      anon_sym_COMMA,
    STATE(183), 1,
      aux_sym_target_list_repeat1,
  [4388] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(488), 1,
      anon_sym_PIPE,
    ACTIONS(539), 1,
      anon_sym_SEMI,
    STATE(163), 1,
      aux_sym_pipe_expr_repeat1,
  [4401] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(541), 3,
      anon_sym_COLON,
      anon_sym_EQ,
      anon_sym_COMMA,
  [4410] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(543), 3,
      sym_separator,
      anon_sym_enable,
      anon_sym_rule,
  [4419] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(545), 1,
      sym_identifier,
    ACTIONS(547), 1,
      anon_sym_STAR,
    STATE(313), 1,
      sym_sql_columns,
  [4432] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(549), 3,
      sym_string,
      sym_number,
      sym_identifier,
  [4441] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(553), 1,
      anon_sym_SEMI,
    ACTIONS(551), 2,
      anon_sym_RBRACE,
      sym_identifier,
  [4452] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(518), 1,
      anon_sym_COMMA,
    ACTIONS(555), 1,
      anon_sym_RPAREN,
    STATE(147), 1,
      aux_sym_arg_list_repeat1,
  [4465] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(437), 1,
      anon_sym_COMMA,
    ACTIONS(557), 1,
      anon_sym_from,
    STATE(153), 1,
      aux_sym_option_arg_repeat1,
  [4478] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(559), 1,
      anon_sym_COMMA,
    ACTIONS(562), 1,
      anon_sym_RPAREN,
    STATE(181), 1,
      aux_sym_fmt_expr_repeat1,
  [4491] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(564), 1,
      anon_sym_RBRACE,
    ACTIONS(566), 1,
      anon_sym_SEMI,
    ACTIONS(568), 1,
      anon_sym_COMMA,
  [4504] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(537), 1,
      anon_sym_COMMA,
    ACTIONS(570), 1,
      anon_sym_EQ,
    STATE(151), 1,
      aux_sym_target_list_repeat1,
  [4517] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(490), 1,
      anon_sym_COMMA,
    ACTIONS(572), 1,
      anon_sym_RPAREN,
    STATE(181), 1,
      aux_sym_fmt_expr_repeat1,
  [4530] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(574), 3,
      sym_separator,
      anon_sym_enable,
      anon_sym_rule,
  [4539] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(488), 1,
      anon_sym_PIPE,
    ACTIONS(505), 1,
      anon_sym_SEMI,
    STATE(173), 1,
      aux_sym_pipe_expr_repeat1,
  [4552] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(475), 2,
      anon_sym_EQ,
      anon_sym_COMMA,
  [4560] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(576), 1,
      anon_sym_DASH,
    ACTIONS(578), 1,
      sym_number,
  [4570] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(562), 2,
      anon_sym_COMMA,
      anon_sym_RPAREN,
  [4578] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(580), 2,
      anon_sym_COMMA,
      anon_sym_RPAREN,
  [4586] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(527), 2,
      anon_sym_COMMA,
      anon_sym_RPAREN,
  [4594] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(582), 1,
      sym_identifier,
    ACTIONS(584), 1,
      sym_path,
  [4604] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(462), 2,
      anon_sym_COMMA,
      anon_sym_RPAREN,
  [4612] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(586), 2,
      anon_sym_COMMA,
      anon_sym_RPAREN,
  [4620] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(588), 1,
      anon_sym_RBRACE,
    ACTIONS(590), 1,
      anon_sym_SEMI,
  [4630] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(592), 1,
      sym_identifier,
    ACTIONS(594), 1,
      sym_wild_key,
  [4640] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(354), 2,
      anon_sym_name,
      anon_sym_path,
  [4648] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(596), 2,
      anon_sym_SEMI,
      anon_sym_PIPE,
  [4656] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(598), 1,
      sym_identifier,
    ACTIONS(600), 1,
      sym_wild_key,
  [4666] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(498), 1,
      anon_sym_RPAREN,
    ACTIONS(602), 1,
      anon_sym_SLASH,
  [4676] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(507), 2,
      anon_sym_SEMI,
      anon_sym_PIPE,
  [4684] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(604), 2,
      anon_sym_SEMI,
      anon_sym_PIPE,
  [4692] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(482), 1,
      anon_sym_COMMA,
    STATE(154), 1,
      aux_sym_multi_case_arm_repeat1,
  [4702] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(606), 1,
      anon_sym_RBRACE,
    ACTIONS(608), 1,
      anon_sym_SEMI,
  [4712] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(610), 2,
      anon_sym_COMMA,
      anon_sym_RPAREN,
  [4720] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(612), 2,
      ts_builtin_sym_end,
      sym_identifier,
  [4728] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(614), 2,
      anon_sym_RBRACE,
      sym_identifier,
  [4736] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(354), 1,
      sym_identifier,
    ACTIONS(616), 1,
      anon_sym_RPAREN,
  [4746] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(618), 2,
      anon_sym_SEMI,
      anon_sym_PIPE,
  [4754] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(620), 2,
      anon_sym_COMMA,
      anon_sym_RPAREN,
  [4762] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(622), 2,
      ts_builtin_sym_end,
      sym_identifier,
  [4770] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(624), 2,
      anon_sym_SEMI,
      anon_sym_PIPE,
  [4778] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(490), 1,
      anon_sym_COMMA,
    STATE(184), 1,
      aux_sym_fmt_expr_repeat1,
  [4788] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(626), 1,
      sym_identifier,
    ACTIONS(628), 1,
      sym_path,
  [4798] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(630), 2,
      anon_sym_EQ,
      anon_sym_COMMA,
  [4806] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(469), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [4814] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(632), 2,
      anon_sym_SEMI,
      anon_sym_PIPE,
  [4822] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(634), 2,
      anon_sym_COMMA,
      anon_sym_RPAREN,
  [4830] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(636), 2,
      anon_sym_SEMI,
      anon_sym_PIPE,
  [4838] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(638), 1,
      anon_sym_RBRACE,
    ACTIONS(640), 1,
      anon_sym_SEMI,
  [4848] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(642), 1,
      anon_sym_RPAREN,
  [4855] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(644), 1,
      anon_sym_COMMA,
  [4862] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(646), 1,
      anon_sym_RPAREN,
  [4869] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(648), 1,
      anon_sym_LPAREN,
  [4876] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(650), 1,
      anon_sym_SEMI,
  [4883] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(652), 1,
      anon_sym_COMMA,
  [4890] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(654), 1,
      anon_sym_EQ,
  [4897] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(656), 1,
      sym_identifier,
  [4904] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(658), 1,
      anon_sym_SEMI,
  [4911] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(660), 1,
      anon_sym_COMMA,
  [4918] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(662), 1,
      anon_sym_COLON,
  [4925] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(664), 1,
      anon_sym_EQ,
  [4932] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(666), 1,
      anon_sym_SEMI,
  [4939] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(668), 1,
      anon_sym_RPAREN,
  [4946] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(670), 1,
      anon_sym_COMMA,
  [4953] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(672), 1,
      sym_number,
  [4960] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(514), 1,
      anon_sym_RPAREN,
  [4967] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(674), 1,
      anon_sym_SEMI,
  [4974] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(676), 1,
      anon_sym_RBRACE,
  [4981] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(678), 1,
      anon_sym_RPAREN,
  [4988] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(680), 1,
      anon_sym_EQ_GT,
  [4995] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(682), 1,
      anon_sym_RPAREN,
  [5002] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(684), 1,
      anon_sym_SEMI,
  [5009] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(686), 1,
      anon_sym_LPAREN,
  [5016] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(688), 1,
      anon_sym_LPAREN,
  [5023] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(690), 1,
      sym_number,
  [5030] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(692), 1,
      sym_number,
  [5037] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(694), 1,
      sym_number,
  [5044] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(696), 1,
      anon_sym_RPAREN,
  [5051] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(694), 1,
      sym_string,
  [5058] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(698), 1,
      anon_sym_RPAREN,
  [5065] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(700), 1,
      sym_identifier,
  [5072] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(702), 1,
      anon_sym_LBRACE,
  [5079] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(704), 1,
      anon_sym_LPAREN,
  [5086] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(706), 1,
      anon_sym_LPAREN,
  [5093] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(708), 1,
      anon_sym_EQ,
  [5100] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(710), 1,
      anon_sym_LBRACE,
  [5107] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(712), 1,
      sym_identifier,
  [5114] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(714), 1,
      anon_sym_COLON,
  [5121] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(354), 1,
      sym_string,
  [5128] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(716), 1,
      anon_sym_RPAREN,
  [5135] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(354), 1,
      sym_number,
  [5142] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(718), 1,
      anon_sym_RBRACE,
  [5149] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(720), 1,
      sym_identifier,
  [5156] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(722), 1,
      anon_sym_where,
  [5163] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(724), 1,
      anon_sym_EQ_GT,
  [5170] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(726), 1,
      anon_sym_LPAREN,
  [5177] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(728), 1,
      anon_sym_LPAREN,
  [5184] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(730), 1,
      anon_sym_LPAREN,
  [5191] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(732), 1,
      anon_sym_LPAREN,
  [5198] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(734), 1,
      anon_sym_SEMI,
  [5205] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(736), 1,
      anon_sym_RBRACE,
  [5212] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(738), 1,
      anon_sym_LPAREN,
  [5219] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(740), 1,
      anon_sym_RPAREN,
  [5226] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(742), 1,
      anon_sym_RPAREN,
  [5233] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(744), 1,
      anon_sym_COLON,
  [5240] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(606), 1,
      anon_sym_RBRACE,
  [5247] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(746), 1,
      anon_sym_SEMI,
  [5254] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(748), 1,
      anon_sym_SEMI,
  [5261] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(750), 1,
      anon_sym_LPAREN,
  [5268] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(752), 1,
      anon_sym_LPAREN,
  [5275] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(754), 1,
      anon_sym_PIPE,
  [5282] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(756), 1,
      anon_sym_LPAREN,
  [5289] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(758), 1,
      anon_sym_RPAREN,
  [5296] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(760), 1,
      anon_sym_LBRACK,
  [5303] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(762), 1,
      anon_sym_LBRACK,
  [5310] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(764), 1,
      anon_sym__,
  [5317] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(766), 1,
      anon_sym_LPAREN,
  [5324] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(768), 1,
      anon_sym_SEMI,
  [5331] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(770), 1,
      anon_sym_LPAREN,
  [5338] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(772), 1,
      anon_sym_LPAREN,
  [5345] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(774), 1,
      anon_sym_RBRACE,
  [5352] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(776), 1,
      anon_sym_LPAREN,
  [5359] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(778), 1,
      anon_sym_LPAREN,
  [5366] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(780), 1,
      anon_sym_LPAREN,
  [5373] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(782), 1,
      anon_sym_EQ_GT,
  [5380] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(784), 1,
      anon_sym_LPAREN,
  [5387] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(786), 1,
      anon_sym_RPAREN,
  [5394] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(788), 1,
      anon_sym_LPAREN,
  [5401] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(790), 1,
      anon_sym_RPAREN,
  [5408] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(792), 1,
      sym_identifier,
  [5415] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(794), 1,
      sym_identifier,
  [5422] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(796), 1,
      anon_sym_EQ,
  [5429] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(798), 1,
      anon_sym_COMMA,
  [5436] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(800), 1,
      anon_sym_RPAREN,
  [5443] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(802), 1,
      anon_sym_RPAREN,
  [5450] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(804), 1,
      anon_sym_EQ,
  [5457] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(806), 1,
      anon_sym_COLON,
  [5464] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(808), 1,
      anon_sym_LBRACE,
  [5471] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(810), 1,
      anon_sym_COLON,
  [5478] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(812), 1,
      anon_sym_COLON,
  [5485] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(814), 1,
      anon_sym_SEMI,
  [5492] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(816), 1,
      anon_sym_from,
  [5499] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(557), 1,
      anon_sym_from,
  [5506] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(818), 1,
      anon_sym_COLON,
  [5513] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(820), 1,
      anon_sym_COLON,
  [5520] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(822), 1,
      anon_sym_LBRACE,
  [5527] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(824), 1,
      anon_sym_RPAREN,
  [5534] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(826), 1,
      anon_sym_PIPE,
  [5541] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(828), 1,
      sym_separator,
  [5548] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(830), 1,
      anon_sym_LPAREN,
  [5555] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(832), 1,
      anon_sym_RPAREN,
  [5562] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(834), 1,
      anon_sym_RPAREN,
  [5569] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(836), 1,
      anon_sym_RBRACE,
  [5576] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(838), 1,
      sym_string,
  [5583] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(840), 1,
      anon_sym_LPAREN,
  [5590] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(842), 1,
      anon_sym_LPAREN,
  [5597] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(844), 1,
      ts_builtin_sym_end,
  [5604] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(846), 1,
      anon_sym_LPAREN,
  [5611] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(848), 1,
      anon_sym_COLON,
  [5618] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(850), 1,
      anon_sym__,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 87,
  [SMALL_STATE(4)] = 174,
  [SMALL_STATE(5)] = 254,
  [SMALL_STATE(6)] = 329,
  [SMALL_STATE(7)] = 400,
  [SMALL_STATE(8)] = 450,
  [SMALL_STATE(9)] = 500,
  [SMALL_STATE(10)] = 550,
  [SMALL_STATE(11)] = 600,
  [SMALL_STATE(12)] = 667,
  [SMALL_STATE(13)] = 734,
  [SMALL_STATE(14)] = 786,
  [SMALL_STATE(15)] = 838,
  [SMALL_STATE(16)] = 890,
  [SMALL_STATE(17)] = 942,
  [SMALL_STATE(18)] = 1006,
  [SMALL_STATE(19)] = 1053,
  [SMALL_STATE(20)] = 1099,
  [SMALL_STATE(21)] = 1149,
  [SMALL_STATE(22)] = 1195,
  [SMALL_STATE(23)] = 1241,
  [SMALL_STATE(24)] = 1287,
  [SMALL_STATE(25)] = 1333,
  [SMALL_STATE(26)] = 1379,
  [SMALL_STATE(27)] = 1425,
  [SMALL_STATE(28)] = 1472,
  [SMALL_STATE(29)] = 1516,
  [SMALL_STATE(30)] = 1560,
  [SMALL_STATE(31)] = 1613,
  [SMALL_STATE(32)] = 1666,
  [SMALL_STATE(33)] = 1719,
  [SMALL_STATE(34)] = 1771,
  [SMALL_STATE(35)] = 1823,
  [SMALL_STATE(36)] = 1875,
  [SMALL_STATE(37)] = 1911,
  [SMALL_STATE(38)] = 1947,
  [SMALL_STATE(39)] = 1997,
  [SMALL_STATE(40)] = 2047,
  [SMALL_STATE(41)] = 2083,
  [SMALL_STATE(42)] = 2133,
  [SMALL_STATE(43)] = 2166,
  [SMALL_STATE(44)] = 2199,
  [SMALL_STATE(45)] = 2232,
  [SMALL_STATE(46)] = 2261,
  [SMALL_STATE(47)] = 2292,
  [SMALL_STATE(48)] = 2329,
  [SMALL_STATE(49)] = 2360,
  [SMALL_STATE(50)] = 2397,
  [SMALL_STATE(51)] = 2428,
  [SMALL_STATE(52)] = 2459,
  [SMALL_STATE(53)] = 2490,
  [SMALL_STATE(54)] = 2521,
  [SMALL_STATE(55)] = 2552,
  [SMALL_STATE(56)] = 2572,
  [SMALL_STATE(57)] = 2595,
  [SMALL_STATE(58)] = 2618,
  [SMALL_STATE(59)] = 2641,
  [SMALL_STATE(60)] = 2668,
  [SMALL_STATE(61)] = 2691,
  [SMALL_STATE(62)] = 2716,
  [SMALL_STATE(63)] = 2746,
  [SMALL_STATE(64)] = 2776,
  [SMALL_STATE(65)] = 2804,
  [SMALL_STATE(66)] = 2825,
  [SMALL_STATE(67)] = 2842,
  [SMALL_STATE(68)] = 2859,
  [SMALL_STATE(69)] = 2876,
  [SMALL_STATE(70)] = 2897,
  [SMALL_STATE(71)] = 2914,
  [SMALL_STATE(72)] = 2931,
  [SMALL_STATE(73)] = 2948,
  [SMALL_STATE(74)] = 2965,
  [SMALL_STATE(75)] = 2985,
  [SMALL_STATE(76)] = 3009,
  [SMALL_STATE(77)] = 3033,
  [SMALL_STATE(78)] = 3049,
  [SMALL_STATE(79)] = 3066,
  [SMALL_STATE(80)] = 3087,
  [SMALL_STATE(81)] = 3108,
  [SMALL_STATE(82)] = 3129,
  [SMALL_STATE(83)] = 3150,
  [SMALL_STATE(84)] = 3168,
  [SMALL_STATE(85)] = 3188,
  [SMALL_STATE(86)] = 3206,
  [SMALL_STATE(87)] = 3224,
  [SMALL_STATE(88)] = 3242,
  [SMALL_STATE(89)] = 3256,
  [SMALL_STATE(90)] = 3274,
  [SMALL_STATE(91)] = 3292,
  [SMALL_STATE(92)] = 3312,
  [SMALL_STATE(93)] = 3328,
  [SMALL_STATE(94)] = 3346,
  [SMALL_STATE(95)] = 3360,
  [SMALL_STATE(96)] = 3373,
  [SMALL_STATE(97)] = 3390,
  [SMALL_STATE(98)] = 3407,
  [SMALL_STATE(99)] = 3422,
  [SMALL_STATE(100)] = 3433,
  [SMALL_STATE(101)] = 3448,
  [SMALL_STATE(102)] = 3461,
  [SMALL_STATE(103)] = 3476,
  [SMALL_STATE(104)] = 3493,
  [SMALL_STATE(105)] = 3504,
  [SMALL_STATE(106)] = 3519,
  [SMALL_STATE(107)] = 3534,
  [SMALL_STATE(108)] = 3549,
  [SMALL_STATE(109)] = 3564,
  [SMALL_STATE(110)] = 3581,
  [SMALL_STATE(111)] = 3598,
  [SMALL_STATE(112)] = 3615,
  [SMALL_STATE(113)] = 3630,
  [SMALL_STATE(114)] = 3647,
  [SMALL_STATE(115)] = 3662,
  [SMALL_STATE(116)] = 3679,
  [SMALL_STATE(117)] = 3692,
  [SMALL_STATE(118)] = 3706,
  [SMALL_STATE(119)] = 3722,
  [SMALL_STATE(120)] = 3734,
  [SMALL_STATE(121)] = 3748,
  [SMALL_STATE(122)] = 3762,
  [SMALL_STATE(123)] = 3772,
  [SMALL_STATE(124)] = 3782,
  [SMALL_STATE(125)] = 3796,
  [SMALL_STATE(126)] = 3806,
  [SMALL_STATE(127)] = 3816,
  [SMALL_STATE(128)] = 3828,
  [SMALL_STATE(129)] = 3842,
  [SMALL_STATE(130)] = 3852,
  [SMALL_STATE(131)] = 3868,
  [SMALL_STATE(132)] = 3878,
  [SMALL_STATE(133)] = 3894,
  [SMALL_STATE(134)] = 3904,
  [SMALL_STATE(135)] = 3914,
  [SMALL_STATE(136)] = 3928,
  [SMALL_STATE(137)] = 3938,
  [SMALL_STATE(138)] = 3954,
  [SMALL_STATE(139)] = 3964,
  [SMALL_STATE(140)] = 3974,
  [SMALL_STATE(141)] = 3988,
  [SMALL_STATE(142)] = 4002,
  [SMALL_STATE(143)] = 4018,
  [SMALL_STATE(144)] = 4028,
  [SMALL_STATE(145)] = 4044,
  [SMALL_STATE(146)] = 4056,
  [SMALL_STATE(147)] = 4068,
  [SMALL_STATE(148)] = 4081,
  [SMALL_STATE(149)] = 4094,
  [SMALL_STATE(150)] = 4107,
  [SMALL_STATE(151)] = 4120,
  [SMALL_STATE(152)] = 4133,
  [SMALL_STATE(153)] = 4144,
  [SMALL_STATE(154)] = 4157,
  [SMALL_STATE(155)] = 4170,
  [SMALL_STATE(156)] = 4183,
  [SMALL_STATE(157)] = 4192,
  [SMALL_STATE(158)] = 4203,
  [SMALL_STATE(159)] = 4216,
  [SMALL_STATE(160)] = 4229,
  [SMALL_STATE(161)] = 4242,
  [SMALL_STATE(162)] = 4251,
  [SMALL_STATE(163)] = 4264,
  [SMALL_STATE(164)] = 4277,
  [SMALL_STATE(165)] = 4290,
  [SMALL_STATE(166)] = 4303,
  [SMALL_STATE(167)] = 4312,
  [SMALL_STATE(168)] = 4325,
  [SMALL_STATE(169)] = 4338,
  [SMALL_STATE(170)] = 4351,
  [SMALL_STATE(171)] = 4362,
  [SMALL_STATE(172)] = 4375,
  [SMALL_STATE(173)] = 4388,
  [SMALL_STATE(174)] = 4401,
  [SMALL_STATE(175)] = 4410,
  [SMALL_STATE(176)] = 4419,
  [SMALL_STATE(177)] = 4432,
  [SMALL_STATE(178)] = 4441,
  [SMALL_STATE(179)] = 4452,
  [SMALL_STATE(180)] = 4465,
  [SMALL_STATE(181)] = 4478,
  [SMALL_STATE(182)] = 4491,
  [SMALL_STATE(183)] = 4504,
  [SMALL_STATE(184)] = 4517,
  [SMALL_STATE(185)] = 4530,
  [SMALL_STATE(186)] = 4539,
  [SMALL_STATE(187)] = 4552,
  [SMALL_STATE(188)] = 4560,
  [SMALL_STATE(189)] = 4570,
  [SMALL_STATE(190)] = 4578,
  [SMALL_STATE(191)] = 4586,
  [SMALL_STATE(192)] = 4594,
  [SMALL_STATE(193)] = 4604,
  [SMALL_STATE(194)] = 4612,
  [SMALL_STATE(195)] = 4620,
  [SMALL_STATE(196)] = 4630,
  [SMALL_STATE(197)] = 4640,
  [SMALL_STATE(198)] = 4648,
  [SMALL_STATE(199)] = 4656,
  [SMALL_STATE(200)] = 4666,
  [SMALL_STATE(201)] = 4676,
  [SMALL_STATE(202)] = 4684,
  [SMALL_STATE(203)] = 4692,
  [SMALL_STATE(204)] = 4702,
  [SMALL_STATE(205)] = 4712,
  [SMALL_STATE(206)] = 4720,
  [SMALL_STATE(207)] = 4728,
  [SMALL_STATE(208)] = 4736,
  [SMALL_STATE(209)] = 4746,
  [SMALL_STATE(210)] = 4754,
  [SMALL_STATE(211)] = 4762,
  [SMALL_STATE(212)] = 4770,
  [SMALL_STATE(213)] = 4778,
  [SMALL_STATE(214)] = 4788,
  [SMALL_STATE(215)] = 4798,
  [SMALL_STATE(216)] = 4806,
  [SMALL_STATE(217)] = 4814,
  [SMALL_STATE(218)] = 4822,
  [SMALL_STATE(219)] = 4830,
  [SMALL_STATE(220)] = 4838,
  [SMALL_STATE(221)] = 4848,
  [SMALL_STATE(222)] = 4855,
  [SMALL_STATE(223)] = 4862,
  [SMALL_STATE(224)] = 4869,
  [SMALL_STATE(225)] = 4876,
  [SMALL_STATE(226)] = 4883,
  [SMALL_STATE(227)] = 4890,
  [SMALL_STATE(228)] = 4897,
  [SMALL_STATE(229)] = 4904,
  [SMALL_STATE(230)] = 4911,
  [SMALL_STATE(231)] = 4918,
  [SMALL_STATE(232)] = 4925,
  [SMALL_STATE(233)] = 4932,
  [SMALL_STATE(234)] = 4939,
  [SMALL_STATE(235)] = 4946,
  [SMALL_STATE(236)] = 4953,
  [SMALL_STATE(237)] = 4960,
  [SMALL_STATE(238)] = 4967,
  [SMALL_STATE(239)] = 4974,
  [SMALL_STATE(240)] = 4981,
  [SMALL_STATE(241)] = 4988,
  [SMALL_STATE(242)] = 4995,
  [SMALL_STATE(243)] = 5002,
  [SMALL_STATE(244)] = 5009,
  [SMALL_STATE(245)] = 5016,
  [SMALL_STATE(246)] = 5023,
  [SMALL_STATE(247)] = 5030,
  [SMALL_STATE(248)] = 5037,
  [SMALL_STATE(249)] = 5044,
  [SMALL_STATE(250)] = 5051,
  [SMALL_STATE(251)] = 5058,
  [SMALL_STATE(252)] = 5065,
  [SMALL_STATE(253)] = 5072,
  [SMALL_STATE(254)] = 5079,
  [SMALL_STATE(255)] = 5086,
  [SMALL_STATE(256)] = 5093,
  [SMALL_STATE(257)] = 5100,
  [SMALL_STATE(258)] = 5107,
  [SMALL_STATE(259)] = 5114,
  [SMALL_STATE(260)] = 5121,
  [SMALL_STATE(261)] = 5128,
  [SMALL_STATE(262)] = 5135,
  [SMALL_STATE(263)] = 5142,
  [SMALL_STATE(264)] = 5149,
  [SMALL_STATE(265)] = 5156,
  [SMALL_STATE(266)] = 5163,
  [SMALL_STATE(267)] = 5170,
  [SMALL_STATE(268)] = 5177,
  [SMALL_STATE(269)] = 5184,
  [SMALL_STATE(270)] = 5191,
  [SMALL_STATE(271)] = 5198,
  [SMALL_STATE(272)] = 5205,
  [SMALL_STATE(273)] = 5212,
  [SMALL_STATE(274)] = 5219,
  [SMALL_STATE(275)] = 5226,
  [SMALL_STATE(276)] = 5233,
  [SMALL_STATE(277)] = 5240,
  [SMALL_STATE(278)] = 5247,
  [SMALL_STATE(279)] = 5254,
  [SMALL_STATE(280)] = 5261,
  [SMALL_STATE(281)] = 5268,
  [SMALL_STATE(282)] = 5275,
  [SMALL_STATE(283)] = 5282,
  [SMALL_STATE(284)] = 5289,
  [SMALL_STATE(285)] = 5296,
  [SMALL_STATE(286)] = 5303,
  [SMALL_STATE(287)] = 5310,
  [SMALL_STATE(288)] = 5317,
  [SMALL_STATE(289)] = 5324,
  [SMALL_STATE(290)] = 5331,
  [SMALL_STATE(291)] = 5338,
  [SMALL_STATE(292)] = 5345,
  [SMALL_STATE(293)] = 5352,
  [SMALL_STATE(294)] = 5359,
  [SMALL_STATE(295)] = 5366,
  [SMALL_STATE(296)] = 5373,
  [SMALL_STATE(297)] = 5380,
  [SMALL_STATE(298)] = 5387,
  [SMALL_STATE(299)] = 5394,
  [SMALL_STATE(300)] = 5401,
  [SMALL_STATE(301)] = 5408,
  [SMALL_STATE(302)] = 5415,
  [SMALL_STATE(303)] = 5422,
  [SMALL_STATE(304)] = 5429,
  [SMALL_STATE(305)] = 5436,
  [SMALL_STATE(306)] = 5443,
  [SMALL_STATE(307)] = 5450,
  [SMALL_STATE(308)] = 5457,
  [SMALL_STATE(309)] = 5464,
  [SMALL_STATE(310)] = 5471,
  [SMALL_STATE(311)] = 5478,
  [SMALL_STATE(312)] = 5485,
  [SMALL_STATE(313)] = 5492,
  [SMALL_STATE(314)] = 5499,
  [SMALL_STATE(315)] = 5506,
  [SMALL_STATE(316)] = 5513,
  [SMALL_STATE(317)] = 5520,
  [SMALL_STATE(318)] = 5527,
  [SMALL_STATE(319)] = 5534,
  [SMALL_STATE(320)] = 5541,
  [SMALL_STATE(321)] = 5548,
  [SMALL_STATE(322)] = 5555,
  [SMALL_STATE(323)] = 5562,
  [SMALL_STATE(324)] = 5569,
  [SMALL_STATE(325)] = 5576,
  [SMALL_STATE(326)] = 5583,
  [SMALL_STATE(327)] = 5590,
  [SMALL_STATE(328)] = 5597,
  [SMALL_STATE(329)] = 5604,
  [SMALL_STATE(330)] = 5611,
  [SMALL_STATE(331)] = 5618,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT_EXTRA(),
  [5] = {.entry = {.count = 1, .reusable = true}}, SHIFT(231),
  [7] = {.entry = {.count = 1, .reusable = false}}, SHIFT(279),
  [9] = {.entry = {.count = 1, .reusable = false}}, SHIFT(224),
  [11] = {.entry = {.count = 1, .reusable = false}}, SHIFT(283),
  [13] = {.entry = {.count = 1, .reusable = false}}, SHIFT(166),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(166),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(244),
  [19] = {.entry = {.count = 1, .reusable = false}}, SHIFT(245),
  [21] = {.entry = {.count = 1, .reusable = true}}, SHIFT(252),
  [23] = {.entry = {.count = 1, .reusable = false}}, SHIFT(110),
  [25] = {.entry = {.count = 1, .reusable = false}}, SHIFT(257),
  [27] = {.entry = {.count = 1, .reusable = false}}, SHIFT(97),
  [29] = {.entry = {.count = 1, .reusable = false}}, SHIFT(91),
  [31] = {.entry = {.count = 1, .reusable = false}}, SHIFT(176),
  [33] = {.entry = {.count = 1, .reusable = false}}, SHIFT(312),
  [35] = {.entry = {.count = 1, .reusable = true}}, SHIFT(243),
  [37] = {.entry = {.count = 1, .reusable = true}}, SHIFT(241),
  [39] = {.entry = {.count = 1, .reusable = false}}, SHIFT(273),
  [41] = {.entry = {.count = 1, .reusable = true}}, SHIFT(270),
  [43] = {.entry = {.count = 1, .reusable = true}}, SHIFT(40),
  [45] = {.entry = {.count = 1, .reusable = true}}, SHIFT(269),
  [47] = {.entry = {.count = 1, .reusable = true}}, SHIFT(268),
  [49] = {.entry = {.count = 1, .reusable = true}}, SHIFT(267),
  [51] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_match_expr_repeat1, 2, 0, 0),
  [53] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_match_expr_repeat1, 2, 0, 0), SHIFT_REPEAT(273),
  [56] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_match_expr_repeat1, 2, 0, 0), SHIFT_REPEAT(166),
  [59] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_match_expr_repeat1, 2, 0, 0), SHIFT_REPEAT(166),
  [62] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_match_expr_repeat1, 2, 0, 0), SHIFT_REPEAT(270),
  [65] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_match_expr_repeat1, 2, 0, 0), SHIFT_REPEAT(40),
  [68] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_match_expr_repeat1, 2, 0, 0), SHIFT_REPEAT(269),
  [71] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_match_expr_repeat1, 2, 0, 0), SHIFT_REPEAT(268),
  [74] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_match_expr_repeat1, 2, 0, 0), SHIFT_REPEAT(267),
  [77] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_at_ref, 2, 0, 0),
  [79] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_at_ref, 2, 0, 0),
  [81] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_var_get, 1, 0, 0),
  [83] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_var_get, 1, 0, 0),
  [85] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_var_get, 3, 0, 0),
  [87] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_var_get, 3, 0, 0),
  [89] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_var_get, 4, 0, 0),
  [91] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_var_get, 4, 0, 0),
  [93] = {.entry = {.count = 1, .reusable = true}}, SHIFT(331),
  [95] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_read_expr, 4, 0, 0),
  [97] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_read_expr, 4, 0, 0),
  [99] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_take_expr, 4, 0, 0),
  [101] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_take_expr, 4, 0, 0),
  [103] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_read_expr, 3, 0, 0),
  [105] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_read_expr, 3, 0, 0),
  [107] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_take_expr, 3, 0, 0),
  [109] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_take_expr, 3, 0, 0),
  [111] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_collect_expr, 2, 0, 0),
  [113] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_collect_expr, 2, 0, 0),
  [115] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_case_arm, 3, 0, 0),
  [117] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [119] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [121] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_case_arm, 3, 0, 0),
  [123] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_default_body, 6, 0, 0),
  [125] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_default_body, 6, 0, 0),
  [127] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_default_body, 5, 0, 0),
  [129] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_default_body, 5, 0, 0),
  [131] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_read_expr, 5, 0, 0),
  [133] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_read_expr, 5, 0, 0),
  [135] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_take_expr, 5, 0, 0),
  [137] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_take_expr, 5, 0, 0),
  [139] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_value_expr, 4, 0, 0),
  [141] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_value_expr, 4, 0, 0),
  [143] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_case_arm, 4, 0, 0),
  [145] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [147] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_case_arm, 4, 0, 0),
  [149] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_case_arm, 5, 0, 0),
  [151] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_case_arm, 5, 0, 0),
  [153] = {.entry = {.count = 1, .reusable = false}}, SHIFT(195),
  [155] = {.entry = {.count = 1, .reusable = false}}, SHIFT(255),
  [157] = {.entry = {.count = 1, .reusable = false}}, SHIFT(254),
  [159] = {.entry = {.count = 1, .reusable = false}}, SHIFT(178),
  [161] = {.entry = {.count = 1, .reusable = false}}, SHIFT(220),
  [163] = {.entry = {.count = 1, .reusable = false}}, SHIFT(182),
  [165] = {.entry = {.count = 1, .reusable = false}}, SHIFT(105),
  [167] = {.entry = {.count = 1, .reusable = false}}, SHIFT(20),
  [169] = {.entry = {.count = 1, .reusable = false}}, SHIFT(326),
  [171] = {.entry = {.count = 1, .reusable = false}}, SHIFT(327),
  [173] = {.entry = {.count = 1, .reusable = true}}, SHIFT(299),
  [175] = {.entry = {.count = 1, .reusable = true}}, SHIFT(297),
  [177] = {.entry = {.count = 1, .reusable = true}}, SHIFT(295),
  [179] = {.entry = {.count = 1, .reusable = true}}, SHIFT(294),
  [181] = {.entry = {.count = 1, .reusable = true}}, SHIFT(293),
  [183] = {.entry = {.count = 1, .reusable = true}}, SHIFT(291),
  [185] = {.entry = {.count = 1, .reusable = true}}, SHIFT(290),
  [187] = {.entry = {.count = 1, .reusable = true}}, SHIFT(288),
  [189] = {.entry = {.count = 1, .reusable = true}}, SHIFT(212),
  [191] = {.entry = {.count = 1, .reusable = false}}, SHIFT(212),
  [193] = {.entry = {.count = 1, .reusable = false}}, SHIFT(280),
  [195] = {.entry = {.count = 1, .reusable = true}}, SHIFT(134),
  [197] = {.entry = {.count = 1, .reusable = false}}, SHIFT(167),
  [199] = {.entry = {.count = 1, .reusable = true}}, SHIFT(57),
  [201] = {.entry = {.count = 1, .reusable = false}}, SHIFT(311),
  [203] = {.entry = {.count = 1, .reusable = false}}, SHIFT(310),
  [205] = {.entry = {.count = 1, .reusable = false}}, SHIFT(308),
  [207] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 3, 0, 0),
  [209] = {.entry = {.count = 1, .reusable = false}}, SHIFT(174),
  [211] = {.entry = {.count = 1, .reusable = true}}, SHIFT(135),
  [213] = {.entry = {.count = 1, .reusable = false}}, SHIFT(309),
  [215] = {.entry = {.count = 1, .reusable = true}}, SHIFT(174),
  [217] = {.entry = {.count = 1, .reusable = true}}, SHIFT(60),
  [219] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 2, 0, 0),
  [221] = {.entry = {.count = 1, .reusable = true}}, SHIFT(141),
  [223] = {.entry = {.count = 1, .reusable = true}}, SHIFT(142),
  [225] = {.entry = {.count = 1, .reusable = true}}, SHIFT(118),
  [227] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [229] = {.entry = {.count = 1, .reusable = true}}, SHIFT(16),
  [231] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [233] = {.entry = {.count = 1, .reusable = true}}, SHIFT(211),
  [235] = {.entry = {.count = 1, .reusable = true}}, SHIFT(287),
  [237] = {.entry = {.count = 1, .reusable = false}}, SHIFT(298),
  [239] = {.entry = {.count = 1, .reusable = true}}, SHIFT(298),
  [241] = {.entry = {.count = 1, .reusable = false}}, SHIFT(193),
  [243] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 4, 0, 0),
  [245] = {.entry = {.count = 1, .reusable = true}}, SHIFT(121),
  [247] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat2, 2, 0, 0),
  [249] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat2, 2, 0, 0), SHIFT_REPEAT(174),
  [252] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat2, 2, 0, 0), SHIFT_REPEAT(174),
  [255] = {.entry = {.count = 1, .reusable = false}}, SHIFT(300),
  [257] = {.entry = {.count = 1, .reusable = true}}, SHIFT(300),
  [259] = {.entry = {.count = 1, .reusable = false}}, SHIFT(129),
  [261] = {.entry = {.count = 1, .reusable = false}}, SHIFT(318),
  [263] = {.entry = {.count = 1, .reusable = true}}, SHIFT(318),
  [265] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0),
  [267] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0),
  [269] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(309),
  [272] = {.entry = {.count = 1, .reusable = true}}, SHIFT(88),
  [274] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_static_block_repeat1, 2, 0, 0), SHIFT_REPEAT(174),
  [277] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_static_block_repeat1, 2, 0, 0),
  [279] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_static_block_repeat1, 2, 0, 0), SHIFT_REPEAT(174),
  [282] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_sql_op, 1, 0, 0),
  [284] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_sql_op, 1, 0, 0),
  [286] = {.entry = {.count = 1, .reusable = true}}, SHIFT(77),
  [288] = {.entry = {.count = 1, .reusable = false}}, SHIFT(77),
  [290] = {.entry = {.count = 1, .reusable = false}}, SHIFT(78),
  [292] = {.entry = {.count = 1, .reusable = true}}, SHIFT(80),
  [294] = {.entry = {.count = 1, .reusable = false}}, SHIFT(79),
  [296] = {.entry = {.count = 1, .reusable = true}}, SHIFT(271),
  [298] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [300] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header, 2, 0, 0),
  [302] = {.entry = {.count = 1, .reusable = true}}, SHIFT(316),
  [304] = {.entry = {.count = 1, .reusable = true}}, SHIFT(315),
  [306] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_header_repeat1, 2, 0, 0),
  [308] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_repeat1, 2, 0, 0), SHIFT_REPEAT(316),
  [311] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_repeat1, 2, 0, 0), SHIFT_REPEAT(315),
  [314] = {.entry = {.count = 1, .reusable = false}}, SHIFT(89),
  [316] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_rule_field, 4, 0, 0),
  [318] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_rule_field, 4, 0, 0),
  [320] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_static_block, 4, 0, 0),
  [322] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_static_block, 4, 0, 0),
  [324] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_rule_field_repeat1, 2, 0, 0), SHIFT_REPEAT(89),
  [327] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_rule_field_repeat1, 2, 0, 0),
  [329] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_rule_field_repeat1, 2, 0, 0),
  [331] = {.entry = {.count = 1, .reusable = false}}, SHIFT(87),
  [333] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_rule_field, 3, 0, 0),
  [335] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_rule_field, 3, 0, 0),
  [337] = {.entry = {.count = 1, .reusable = true}}, SHIFT(321),
  [339] = {.entry = {.count = 1, .reusable = true}}, SHIFT(96),
  [341] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_option_arg_repeat1, 2, 0, 0),
  [343] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_option_arg_repeat1, 2, 0, 0), SHIFT_REPEAT(302),
  [346] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header, 1, 0, 0),
  [348] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_fun_call, 3, 0, 0),
  [350] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_fun_call, 3, 0, 0),
  [352] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_sql_condition, 1, 0, 0),
  [354] = {.entry = {.count = 1, .reusable = true}}, SHIFT(237),
  [356] = {.entry = {.count = 1, .reusable = true}}, SHIFT(129),
  [358] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_condition, 2, 0, 0),
  [360] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [362] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_sql_condition, 2, 0, 0),
  [364] = {.entry = {.count = 1, .reusable = true}}, SHIFT(83),
  [366] = {.entry = {.count = 1, .reusable = true}}, SHIFT(144),
  [368] = {.entry = {.count = 1, .reusable = true}}, SHIFT(278),
  [370] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_multi_case_arm, 6, 0, 0),
  [372] = {.entry = {.count = 1, .reusable = true}}, SHIFT(156),
  [374] = {.entry = {.count = 1, .reusable = true}}, SHIFT(145),
  [376] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_condition, 1, 0, 0),
  [378] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_match_expr_repeat2, 2, 0, 0),
  [380] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_match_expr_repeat2, 2, 0, 0), SHIFT_REPEAT(11),
  [383] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_object_expr_repeat1, 2, 0, 0), SHIFT_REPEAT(144),
  [386] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_object_expr_repeat1, 2, 0, 0),
  [388] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_condition_repeat1, 2, 0, 0),
  [390] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_condition_repeat1, 2, 0, 0), SHIFT_REPEAT(17),
  [393] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_sql_condition_repeat1, 2, 0, 0),
  [395] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_sql_condition_repeat1, 2, 0, 0), SHIFT_REPEAT(83),
  [398] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_aggregate_item, 4, 0, 0),
  [400] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_aggregate_item, 4, 0, 0),
  [402] = {.entry = {.count = 1, .reusable = true}}, SHIFT(276),
  [404] = {.entry = {.count = 1, .reusable = true}}, SHIFT(261),
  [406] = {.entry = {.count = 1, .reusable = false}}, SHIFT(261),
  [408] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 5, 0, 0),
  [410] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_match_fun, 6, 0, 0),
  [412] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_in_condition, 6, 0, 0),
  [414] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat3, 2, 0, 0),
  [416] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat3, 2, 0, 0), SHIFT_REPEAT(276),
  [419] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_match_fun, 3, 0, 0),
  [421] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_static_item, 4, 0, 0),
  [423] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_static_item, 4, 0, 0),
  [425] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_boolean, 1, 0, 0),
  [427] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_match_fun, 4, 0, 0),
  [429] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_sql_comparison, 3, 0, 0),
  [431] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__sql_term, 3, 0, 0),
  [433] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [435] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_map_targets, 2, 0, 0),
  [437] = {.entry = {.count = 1, .reusable = true}}, SHIFT(302),
  [439] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_not_condition, 2, 0, 0),
  [441] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_sql_not, 2, 0, 0),
  [443] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 6, 0, 0),
  [445] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_sql_fun_call, 4, 0, 0),
  [447] = {.entry = {.count = 1, .reusable = true}}, SHIFT(42),
  [449] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_map_targets, 1, 0, 0),
  [451] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_multi_case_arm, 7, 0, 0),
  [453] = {.entry = {.count = 1, .reusable = true}}, SHIFT(161),
  [455] = {.entry = {.count = 1, .reusable = true}}, SHIFT(284),
  [457] = {.entry = {.count = 1, .reusable = false}}, SHIFT(284),
  [459] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_arg_list_repeat1, 2, 0, 0), SHIFT_REPEAT(61),
  [462] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_arg_list_repeat1, 2, 0, 0),
  [464] = {.entry = {.count = 1, .reusable = true}}, SHIFT(190),
  [466] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_keys_arg_repeat1, 2, 0, 0), SHIFT_REPEAT(199),
  [469] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_keys_arg_repeat1, 2, 0, 0),
  [471] = {.entry = {.count = 1, .reusable = true}}, SHIFT(202),
  [473] = {.entry = {.count = 1, .reusable = false}}, SHIFT(228),
  [475] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_target_list_repeat1, 2, 0, 0),
  [477] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_target_list_repeat1, 2, 0, 0), SHIFT_REPEAT(111),
  [480] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_sql_columns, 2, 0, 0),
  [482] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [484] = {.entry = {.count = 1, .reusable = true}}, SHIFT(296),
  [486] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pipe_expr, 3, 0, 0),
  [488] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [490] = {.entry = {.count = 1, .reusable = true}}, SHIFT(113),
  [492] = {.entry = {.count = 1, .reusable = true}}, SHIFT(238),
  [494] = {.entry = {.count = 1, .reusable = true}}, SHIFT(199),
  [496] = {.entry = {.count = 1, .reusable = true}}, SHIFT(205),
  [498] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_pipe_fun_repeat1, 2, 0, 0),
  [500] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_pipe_fun_repeat1, 2, 0, 0), SHIFT_REPEAT(228),
  [503] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_multi_case_arm, 8, 0, 0),
  [505] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pipe_expr, 4, 0, 0),
  [507] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_pipe_expr_repeat1, 2, 0, 0),
  [509] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_pipe_expr_repeat1, 2, 0, 0), SHIFT_REPEAT(41),
  [512] = {.entry = {.count = 1, .reusable = true}}, SHIFT(210),
  [514] = {.entry = {.count = 1, .reusable = true}}, SHIFT(217),
  [516] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_data_type, 1, 0, 0),
  [518] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [520] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_arg_list, 1, 0, 0),
  [522] = {.entry = {.count = 1, .reusable = true}}, SHIFT(218),
  [524] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_multi_case_arm_repeat1, 2, 0, 0), SHIFT_REPEAT(12),
  [527] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_multi_case_arm_repeat1, 2, 0, 0),
  [529] = {.entry = {.count = 1, .reusable = true}}, SHIFT(44),
  [531] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target, 1, 0, 2),
  [533] = {.entry = {.count = 1, .reusable = true}}, SHIFT(229),
  [535] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target_list, 1, 0, 0),
  [537] = {.entry = {.count = 1, .reusable = true}}, SHIFT(111),
  [539] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pipe_expr, 5, 0, 0),
  [541] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target_name, 1, 0, 0),
  [543] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enable_field, 3, 0, 0),
  [545] = {.entry = {.count = 1, .reusable = true}}, SHIFT(180),
  [547] = {.entry = {.count = 1, .reusable = true}}, SHIFT(314),
  [549] = {.entry = {.count = 1, .reusable = true}}, SHIFT(194),
  [551] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_map_item, 3, 0, 0),
  [553] = {.entry = {.count = 1, .reusable = true}}, SHIFT(207),
  [555] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_arg_list, 2, 0, 0),
  [557] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_sql_columns, 1, 0, 0),
  [559] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_fmt_expr_repeat1, 2, 0, 0), SHIFT_REPEAT(113),
  [562] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_fmt_expr_repeat1, 2, 0, 0),
  [564] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_default_arm, 3, 0, 0),
  [566] = {.entry = {.count = 1, .reusable = true}}, SHIFT(277),
  [568] = {.entry = {.count = 1, .reusable = true}}, SHIFT(204),
  [570] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target_list, 2, 0, 0),
  [572] = {.entry = {.count = 1, .reusable = true}}, SHIFT(253),
  [574] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_name_field, 3, 0, 1),
  [576] = {.entry = {.count = 1, .reusable = true}}, SHIFT(236),
  [578] = {.entry = {.count = 1, .reusable = true}}, SHIFT(235),
  [580] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_option_arg, 5, 0, 0),
  [582] = {.entry = {.count = 1, .reusable = true}}, SHIFT(185),
  [584] = {.entry = {.count = 1, .reusable = false}}, SHIFT(185),
  [586] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_get_arg, 3, 0, 0),
  [588] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [590] = {.entry = {.count = 1, .reusable = true}}, SHIFT(324),
  [592] = {.entry = {.count = 1, .reusable = false}}, SHIFT(159),
  [594] = {.entry = {.count = 1, .reusable = true}}, SHIFT(159),
  [596] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pipe_fun, 3, 0, 0),
  [598] = {.entry = {.count = 1, .reusable = false}}, SHIFT(216),
  [600] = {.entry = {.count = 1, .reusable = true}}, SHIFT(216),
  [602] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_pipe_fun_repeat1, 2, 0, 0),
  [604] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pipe_fun, 5, 0, 0),
  [606] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_default_arm, 4, 0, 0),
  [608] = {.entry = {.count = 1, .reusable = true}}, SHIFT(292),
  [610] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_keys_arg, 5, 0, 0),
  [612] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_privacy_item, 3, 0, 3),
  [614] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_map_item, 4, 0, 0),
  [616] = {.entry = {.count = 1, .reusable = true}}, SHIFT(198),
  [618] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pipe_fun, 6, 0, 0),
  [620] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_option_arg, 6, 0, 0),
  [622] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_privacy_type, 1, 0, 0),
  [624] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pipe_fun, 1, 0, 0),
  [626] = {.entry = {.count = 1, .reusable = true}}, SHIFT(90),
  [628] = {.entry = {.count = 1, .reusable = false}}, SHIFT(90),
  [630] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target, 3, 0, 3),
  [632] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pipe_fun, 4, 0, 0),
  [634] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_keys_arg, 6, 0, 0),
  [636] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pipe_fun, 7, 0, 0),
  [638] = {.entry = {.count = 1, .reusable = true}}, SHIFT(71),
  [640] = {.entry = {.count = 1, .reusable = true}}, SHIFT(263),
  [642] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [644] = {.entry = {.count = 1, .reusable = true}}, SHIFT(37),
  [646] = {.entry = {.count = 1, .reusable = true}}, SHIFT(131),
  [648] = {.entry = {.count = 1, .reusable = true}}, SHIFT(50),
  [650] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_sql_expr, 6, 0, 0),
  [652] = {.entry = {.count = 1, .reusable = true}}, SHIFT(247),
  [654] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [656] = {.entry = {.count = 1, .reusable = true}}, SHIFT(200),
  [658] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_fmt_expr, 6, 0, 0),
  [660] = {.entry = {.count = 1, .reusable = true}}, SHIFT(146),
  [662] = {.entry = {.count = 1, .reusable = true}}, SHIFT(192),
  [664] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_map_targets, 4, 0, 0),
  [666] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_match_expr, 6, 0, 0),
  [668] = {.entry = {.count = 1, .reusable = true}}, SHIFT(94),
  [670] = {.entry = {.count = 1, .reusable = true}}, SHIFT(119),
  [672] = {.entry = {.count = 1, .reusable = true}}, SHIFT(230),
  [674] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_fmt_expr, 7, 0, 0),
  [676] = {.entry = {.count = 1, .reusable = true}}, SHIFT(233),
  [678] = {.entry = {.count = 1, .reusable = true}}, SHIFT(56),
  [680] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [682] = {.entry = {.count = 1, .reusable = true}}, SHIFT(58),
  [684] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_match_expr, 5, 0, 0),
  [686] = {.entry = {.count = 1, .reusable = true}}, SHIFT(234),
  [688] = {.entry = {.count = 1, .reusable = true}}, SHIFT(325),
  [690] = {.entry = {.count = 1, .reusable = true}}, SHIFT(226),
  [692] = {.entry = {.count = 1, .reusable = true}}, SHIFT(275),
  [694] = {.entry = {.count = 1, .reusable = true}}, SHIFT(223),
  [696] = {.entry = {.count = 1, .reusable = true}}, SHIFT(126),
  [698] = {.entry = {.count = 1, .reusable = true}}, SHIFT(136),
  [700] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [702] = {.entry = {.count = 1, .reusable = true}}, SHIFT(157),
  [704] = {.entry = {.count = 1, .reusable = true}}, SHIFT(48),
  [706] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [708] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_map_targets, 3, 0, 0),
  [710] = {.entry = {.count = 1, .reusable = true}}, SHIFT(128),
  [712] = {.entry = {.count = 1, .reusable = true}}, SHIFT(148),
  [714] = {.entry = {.count = 1, .reusable = true}}, SHIFT(32),
  [716] = {.entry = {.count = 1, .reusable = true}}, SHIFT(209),
  [718] = {.entry = {.count = 1, .reusable = true}}, SHIFT(67),
  [720] = {.entry = {.count = 1, .reusable = true}}, SHIFT(165),
  [722] = {.entry = {.count = 1, .reusable = true}}, SHIFT(81),
  [724] = {.entry = {.count = 1, .reusable = true}}, SHIFT(35),
  [726] = {.entry = {.count = 1, .reusable = true}}, SHIFT(246),
  [728] = {.entry = {.count = 1, .reusable = true}}, SHIFT(248),
  [730] = {.entry = {.count = 1, .reusable = true}}, SHIFT(249),
  [732] = {.entry = {.count = 1, .reusable = true}}, SHIFT(250),
  [734] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_match_expr, 8, 0, 0),
  [736] = {.entry = {.count = 1, .reusable = true}}, SHIFT(289),
  [738] = {.entry = {.count = 1, .reusable = true}}, SHIFT(36),
  [740] = {.entry = {.count = 1, .reusable = true}}, SHIFT(123),
  [742] = {.entry = {.count = 1, .reusable = true}}, SHIFT(122),
  [744] = {.entry = {.count = 1, .reusable = true}}, SHIFT(55),
  [746] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_object_expr, 4, 0, 0),
  [748] = {.entry = {.count = 1, .reusable = true}}, SHIFT(116),
  [750] = {.entry = {.count = 1, .reusable = true}}, SHIFT(59),
  [752] = {.entry = {.count = 1, .reusable = true}}, SHIFT(65),
  [754] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [756] = {.entry = {.count = 1, .reusable = true}}, SHIFT(51),
  [758] = {.entry = {.count = 1, .reusable = true}}, SHIFT(219),
  [760] = {.entry = {.count = 1, .reusable = true}}, SHIFT(196),
  [762] = {.entry = {.count = 1, .reusable = true}}, SHIFT(258),
  [764] = {.entry = {.count = 1, .reusable = true}}, SHIFT(259),
  [766] = {.entry = {.count = 1, .reusable = true}}, SHIFT(98),
  [768] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_match_expr, 9, 0, 0),
  [770] = {.entry = {.count = 1, .reusable = true}}, SHIFT(260),
  [772] = {.entry = {.count = 1, .reusable = true}}, SHIFT(188),
  [774] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_default_arm, 5, 0, 0),
  [776] = {.entry = {.count = 1, .reusable = true}}, SHIFT(197),
  [778] = {.entry = {.count = 1, .reusable = true}}, SHIFT(208),
  [780] = {.entry = {.count = 1, .reusable = true}}, SHIFT(262),
  [782] = {.entry = {.count = 1, .reusable = true}}, SHIFT(34),
  [784] = {.entry = {.count = 1, .reusable = true}}, SHIFT(99),
  [786] = {.entry = {.count = 1, .reusable = true}}, SHIFT(143),
  [788] = {.entry = {.count = 1, .reusable = true}}, SHIFT(264),
  [790] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [792] = {.entry = {.count = 1, .reusable = true}}, SHIFT(265),
  [794] = {.entry = {.count = 1, .reusable = true}}, SHIFT(104),
  [796] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [798] = {.entry = {.count = 1, .reusable = true}}, SHIFT(115),
  [800] = {.entry = {.count = 1, .reusable = true}}, SHIFT(132),
  [802] = {.entry = {.count = 1, .reusable = true}}, SHIFT(130),
  [804] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [806] = {.entry = {.count = 1, .reusable = true}}, SHIFT(177),
  [808] = {.entry = {.count = 1, .reusable = true}}, SHIFT(82),
  [810] = {.entry = {.count = 1, .reusable = true}}, SHIFT(285),
  [812] = {.entry = {.count = 1, .reusable = true}}, SHIFT(286),
  [814] = {.entry = {.count = 1, .reusable = true}}, SHIFT(127),
  [816] = {.entry = {.count = 1, .reusable = true}}, SHIFT(301),
  [818] = {.entry = {.count = 1, .reusable = true}}, SHIFT(214),
  [820] = {.entry = {.count = 1, .reusable = true}}, SHIFT(152),
  [822] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [824] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [826] = {.entry = {.count = 1, .reusable = true}}, SHIFT(38),
  [828] = {.entry = {.count = 1, .reusable = true}}, SHIFT(49),
  [830] = {.entry = {.count = 1, .reusable = true}}, SHIFT(52),
  [832] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [834] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [836] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [838] = {.entry = {.count = 1, .reusable = true}}, SHIFT(304),
  [840] = {.entry = {.count = 1, .reusable = true}}, SHIFT(53),
  [842] = {.entry = {.count = 1, .reusable = true}}, SHIFT(54),
  [844] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [846] = {.entry = {.count = 1, .reusable = true}}, SHIFT(69),
  [848] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [850] = {.entry = {.count = 1, .reusable = true}}, SHIFT(330),
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_oml(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .field_names = ts_field_names,
    .field_map_slices = ts_field_map_slices,
    .field_map_entries = ts_field_map_entries,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .keyword_lex_fn = ts_lex_keywords,
    .keyword_capture_token = sym_identifier,
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
