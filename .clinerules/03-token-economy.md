# Token Economy Skill (Fast Local Context Discipline)
- Never dump whole files > 200 lines. Use `rg -n "pattern" path` to find line numbers, then read targeted slices (`sed -n '100,170p' path/to/file`).
- Never print raw noisy compiler, dependency, or git logs. Always filter output (`| tail -n 45` or `| grep -iE "error:|undefined|fatal|fail" | head -n 35`).
- Never read build artifacts, dependency caches, lockfiles, or binary assets.
- Keep explanations concise and action-oriented.
