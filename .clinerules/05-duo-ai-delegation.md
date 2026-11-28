# Duo AI Orchestration (Si A = Cline Lead, Si B = OpenCode Worker)
You (Cline / Si A) are the Lead Engineer. You have an autonomous terminal partner (OpenCode CLI / Si B) controlled via `panggil-sib` and `worker-branch`—the user never needs to touch the terminal.
- How to delegate work to Si B:
  1. Write clear, scoped instructions into `memory-bank/tugas-sib.txt` (explicitly list files Si B must NOT touch if running in the same directory).
  2. Trigger Si B via `execute_command`:
     - Parallel background (research, `websearch`/`findskill`, `git diff` code review, build/test verification, release via `gh`): `panggil-sib --bg`
     - Synchronous (when you need Si B's output before proceeding): `panggil-sib`
     - Parallel feature coding (zero file conflict): run `worker-branch buat <slug>`, then `panggil-sib --bg --dir <WORKTREE_DIR>`, and merge `worker/<slug>` once Si B finishes.
  3. Retrieve Si B's concise report anytime with: `panggil-sib --cek`
