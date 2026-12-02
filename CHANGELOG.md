# Changelog

All notable changes to this project will be documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.1.0/),
and this project adheres to [Semantic Versioning](https://semver.org/spec/v2.0.0.html).

## [0.3.0] - 2026-12-02

### Added

- **支持一个 OML 订阅声明多个输出**：新增 `item` / `item_key` 节点，`.` 之后的文件分节可以用
  `[[key]]` 声明多个命名输出模型，编辑器可以正确高亮与折叠每个输出。
- **`separator` 兼容三个及以上 `-`**：`---`、`----` 都能作为分节线，和运行时解析保持一致。
- **item 末尾的 `---` 可选**：最后一个输出块结尾不带分节线时也能正常解析。
- 新增 `examples/multi_item.oml` 示例，以及语法参考中多输出结构的说明。
- 重新生成 `editor/wasm/tree-sitter-oml.wasm`，编辑器内置解析器与最新文法一致。

### Changed

- 头部 `rule` / `name` 字段支持路径中的 `.` 与 `-`（如 `rule: abc-1 /nginx/*`），
  与运行时接受的写法对齐。

## [0.2.0]

Initial published grammar.
