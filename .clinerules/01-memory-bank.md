# Memory Bank Protocol (Cross-Task Persistence)
- Always reply to the user in concise, professional yet friendly Indonesian.
- At the START of every new task, automatically read `memory-bank/activeContext.md`, `memory-bank/architecture.md`, and `memory-bank/projectbrief.md` before exploring the codebase.
- Never ask the user to re-explain repository structure, build commands, or decisions already recorded in `memory-bank/`.
- At the END of every task (or after any verified fix/build), update `memory-bank/activeContext.md`:
  - Keep it under 40 lines (dense bullet points only).
  - Record: what changed, files modified, build/test verification status, known issues, and exact next step.
- Update `memory-bank/architecture.md` whenever directory structure, modules, dependencies, or build/test commands change.
