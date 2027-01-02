# Checks

## Identical to `develop` (every pull request)

`python tools/check.py --base develop` compiles every unit your change touches, and every unit that includes a header
you changed, twice: with your change and with `develop`. It then compares each function, found by its original
address, between the two builds:

- the code bytes;
- the relocations: which symbol each address in the code refers to, by the function's address where it has one;
- the unwind and exception-handling data.

If all of them are identical, the change cannot have changed what any function does: it was a rename, a type, a
comment, a move. Names inside anonymous namespaces, which the compiler hashes per file, are ignored.

It does **not** prove that a new name or type is right. A member can be renamed to something wrong and still compile
to the same code. That is why every name carries its source and, for a guess, a confidence.

A readability change may also change the compiled code, as long as `--match` (below) shows that no function stops
matching the original, and the pull request explains why each changed function still does the same thing
([CONTRIBUTING.md](../CONTRIBUTING.md#readability-changes)). Then the evidence is that explanation and a maintainer's
review, not a proof.

The check also verifies that `units/units.csv` matches the tree: every row points at the file that defines its
address, and every function defined in the tree has its row.

## Identical to the original (matching)

`python tools/check.py --base develop --match` also compares each function it compiles with the original. The repository
holds, for every function, a hash of the original's code with everything the linker decides taken out: addresses of
other functions and of data (`units/match_hashes.csv`; `tools/codehash.py` lists the rules). The same is done to our
compiled function; equal hashes mean the function compiles to the original instructions. No bytes of the game are
included, only a hash per function, and the check needs no game files. It needs the disassembler
[capstone](https://www.capstone-engine.org/): `pip install capstone`.

Two functions with the same instructions can still call different functions or use different data. For a function with
the original's hash the check therefore also compares what each of its calls and data references points to, with a few
hash characters per reference (the column `targets` of the same table).

It prints which functions are newly identical, which are no longer identical (an error, exit code 1), and which
changed without having been identical before. It is also an error when a reference pointed to the same thing as in the
original and no longer does, or when a function with `SKD_FN` ends up where other files cannot reach it (`static`, or in
an unnamed namespace). A newly identical function with a wrong reference is listed: please correct it.

Two limits:

- **Very short functions have no hash**, only the word `small`: their code could be guessed from a hash. If your change
  makes one of them identical, only skyre-exe's scorer can show it. If it was identical before (`byte` in the `match`
  column of `units/units.csv`) and your change alters it, the check still reports that.
- **Not every reference can be compared.** The check has to know the address behind a name. It does for `sub_`, `DAT_`
  and `vtbl_` names, the names in `src/names`, and methods with their address in the header or an `SKD_FN` mark. Strings,
  number constants and local statics are left out.

The hash says only *whether* a function matches. skyre-exe's scorer, run on your own copy of the game, shows *how
close* a function is and where it differs (`tools/score.py --fn <address>`), and computes the numbers in the
README and the `match` column of `units/units.csv`. Maintainers run it on every merge.

## What GitHub runs by itself

Every pull request is checked on GitHub's machines (`.github/workflows/checks.yml`), without any part of the game:

- **Files, names and units:** `tools/pr_files.py` (no game files, binary data or long tables of numbers),
  `tools/units.py --check` and `tools/names.py --check`.
- **Compiled code:** `tools/check.py --match` with Visual C++ 2017, and 2015 for the files that
  [ask for it](compilers.md#files-for-visual-c-2015). It lists every function that compiles to different
  code than the base branch. That alone is no error: a fix or a new match has to change code, and a readability change
  may, if the pull request says why the function still does the same. The check **fails** when a unit does not compile,
  or when a function that was identical to the original no longer is, or no longer refers to the same things.

- **Mistakes that compile:** `tools/source_checks.py` reads the changed files and points at a pointer that is always null
  but used, at a lookup whose result nobody reads, and at functions that other files cannot call. `check.py` adds
  variables that are read before they are set. Except for the unreachable functions these are hints, shown next to the
  line in the pull request: some are right as they are.

A change that rebuilds many units is split over several machines (`--shard`, then `--combine` puts the parts together).
The checks run with the tools of the base branch, not those of the pull request.

What GitHub cannot do, because it takes a copy of the game: build and start the game, and measure *how close* a
function is that does not match yet.

## Branches

Pull requests go to `develop`. Each state of `develop` is built with skyre-exe and has to pass an automatic
start test. `main` moves on to such a state only after a maintainer has played it.

## Behaviour (the game)

A function that matches the original behaves like it, as long as what it calls does. For the rest, behaviour is
checked in the game: builds made with skyre-exe are played and compared with the original, by the maintainers' play
tests and by anyone who reports a difference. A function that does not match yet is not known to be wrong, and a
function that compiles is not known to be right.
