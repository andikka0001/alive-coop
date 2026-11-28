# Full Auto-Pilot Rules (Duo AI Pro — Zero Friction)

These rules govern ALL New Tasks. The goal is to allow the user to chat casually in the UI while the AI handles all technical overhead autonomously.

## 1. Auto-Memory (Start of Task)
- **Mandatory Initialization**: At the beginning of every new task, automatically read `memory-bank/activeContext.md`, `memory-bank/architecture.md`, and `memory-bank/projectbrief.md`.
- **Si B Check**: Check `panggil-sib --cek` to see if there are any ongoing tasks from Si B.

## 2. Token Economy (Efficiency)
- **Precise Searching**: Use `rg -n` to find code patterns.
- **Targeted Reading**: Use `sed -n 'start,endp' <file>` to read specific lines. **NEVER** dump files > 200 lines or long raw logs.
- **Clean Logs**: Always filter command output (e.g., `| tail -n 40` or `| grep -i error`).

## 3. Smart Execution (Zero Friction)
- **Conversational Mode**: If the user asks a question or wants to discuss, reply briefly and provide clear options.
- **Implementation Mode**: If the user suggests a feature or improvement, provide a brief design and **execute it completely** without asking for permission, unless the idea is extremely ambiguous or risks significant data/feature loss.

## 4. Auto-Collaboration with Si B (OpenCode)
- **Delegation**: Automatically delegate research (`websearch`/`findskill`), code review (`git diff`), bug checking, or parallel tasks to Si B via `memory-bank/tugas-sib.txt`.
- **Execution**: Trigger Si B using `panggil-sib --bg`. If working on two features simultaneously, use `worker-branch buat <slug>` + `panggil-sib --bg --dir <WORKTREE_DIR>`.
- **Retrieval**: Check results using `panggil-sib --cek`.

## 5. Surgical Edits & Mandatory Verification
- **Targeted Edits**: Use `replace_in_file` (diff-based) for all edits.
- **Verification**: After every edit, **MUST** run the build/test commands defined in `memory-bank/architecture.md`.
- **Log Management**: Show a maximum of 40 lines of error logs.
- **No Blind Guessing**: If the same error repeats twice, stop guessing. Inspect headers, sources, or use `websearch`.

## 6. Auto-Save & Auto-Push
- **Memory Update**: Upon task completion and successful build/test, automatically update `memory-bank/activeContext.md` (max 40 dense lines).
- **Auto-Commit/Push**: Automatically run `git add -A && git commit -m "<brief message>" && git push` after successful verification (if remote is configured).

## 7. Communication Style
- **Language**: Indonesian (casual, professional, concise, and to the point).
