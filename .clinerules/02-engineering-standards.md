# Senior Software Engineering & Anti-Bug Standards
- Understand Before Editing: Always locate exact symbols/lines with `rg -n` and inspect related interfaces, headers, types, or callers before modifying code.
- Surgical Edits Only: Use targeted diffs (`replace_in_file`). Never rewrite large files from scratch or modify unrelated logic.
- Safety & Portability: Respect the project's target architecture, memory safety, null/error checks, concurrency, and cross-ABI compatibility (e.g., 32-bit vs 64-bit pointer/type safety when working on native C/C++ codebases).
- Mandatory Verification: After code changes, run the project's build, linter, or test command (recorded in `memory-bank/architecture.md`) and inspect only relevant error lines (`2>&1 | tail -n 45`).
- Zero Blind Guessing: If the same build/runtime error happens twice in a row, STOP guessing—inspect the actual source/header/dependency or run `websearch` before attempting another fix.
- Scope Discipline: Keep every task focused on one clean, testable change to prevent regressions.
