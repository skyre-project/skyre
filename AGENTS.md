# AGENTS.md

Instructions for AI coding agents working in this repository. People: the same rules are in
[CONTRIBUTING.md](CONTRIBUTING.md) and [docs/](docs/); this file only gathers them.

## What this repository is

C++ source code of `SkyrimSE.exe` 1.7.104, reconstructed function by function. The goal is the same behaviour as the
original, always. Readable code comes second, a byte-identical function is welcome proof but not required, and a match
we already have is kept. It is not a place to improve the game. Bugs of the original stay in
([CONTRIBUTING.md](CONTRIBUTING.md#what-comes-first)).

## Never

- **Never put any part of the game in the repository**: no bytes of the executable, no disassembly or instruction
  listings of it (in code, comments, commit messages or pull requests), no data files, no assets. Code you write is
  C++ that compiles to the same result, not a copy of the original.
- **Never change a function's identity.** Its address is its identity: keep `sub_<address>` for a function in its
  own file and `SKD_FN(<address>)` in a class method. Never merge, split or inline functions, and keep each one's
  calling convention ([docs/code-layout.md](docs/code-layout.md)).
- **Never add a name without a source tag**, and never invent a source. If no source names it, the tag is
  `GUESS (confidence: high|medium|low)`, rated honestly; unsure even for `low` means the placeholder stays
  ([docs/naming.md](docs/naming.md)). Names only from the sources in that table; never code from them.
- **Never hand-edit generated files**: `src/names/function_names.cpp` and `include/global_names.h` (use
  `tools/names.py`, [docs/naming.md](docs/naming.md#naming-or-renaming)), the progress files, `match_hashes.csv`,
  `match_targets.csv` and `tls_offsets.csv` in `units/`, and the `match` column of `units/units.csv`.
- **Never "fix" a bug of the original**, unless it is a result that depends on leftover memory
  ([docs/differences.md](docs/differences.md)).

## Every change

1. **One kind of change per pull request**: a match, a readability change or a fix.
2. **Run the check** and include its last lines in the pull request:
   - readability change that keeps the compiled code identical: `python tools/check.py --base develop`, exit code 0;
   - everything else: `python tools/check.py --base develop --match`, exit code 0 (no function stops matching).
   A readability change that changes compiled code must list each changed function and why it still does the same
   thing.
3. **Keep generated files in step**: after naming or renaming, run `python tools/names.py` (`--check` must exit 0);
   after adding, moving or removing a function's source, run `python tools/units.py` (same `--check`).
4. **Say how the change was made** in the pull request: which model or tool did most of the work, and for a large
   mechanical change, how it was produced. The person who opens the pull request is responsible for it.

## Matching

Matching needs your own copy of the game and [skyre-exe](https://github.com/skyre-project/skyre-exe):
`python -I tools/score.py --exe <path> --fn <address>` there shows how close a function is and where it differs. Its
output is for you only: never paste the original's instructions anywhere in this repository or its pull requests.

## Writing style

- Comments say what the code does and why, in plain words. No speculation presented as fact.
- Evidence in a name tag is short and checkable (`vtable slot 0x6`, `string "Invalid dimension"`).
- Keep the surrounding code's style; do not reformat files you do not otherwise change.
