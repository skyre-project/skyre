**Kind of change** (one per pull request)
- [ ] Match: functions now byte-identical to the original
- [ ] Readability: names, types, comments, structure (compiled code identical, or changed without losing a match: list the changed functions and why they still do the same)
- [ ] Fix: changes behaviour to match the original (issue #...)
- [ ] Tools or docs

**What it does**


**Check output**
(`python tools/check.py --base develop` for a readability change that keeps the compiled code identical, with `--match`
for everything else: the last lines are enough)

```
```

**How it was made**
(by hand, a script, a decompiler, an AI model: say which did most of the work)

- [ ] Every new name has a source tag (docs/naming.md)
- [ ] No part of the game is included (no bytes of the executable, no data copied from it, no assets)
