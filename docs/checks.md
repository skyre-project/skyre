# Checks

## Identical to `main` (every pull request)

`python tools/check.py --base main` compiles every unit your change touches, and every unit that includes a header
you changed, twice: with your change and with `main`. It then compares each function, found by its original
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

`python tools/check.py --base main --match` also compares each function it compiles with the original. The repository
holds, for every function, a hash of the original's code with everything the linker decides taken out: addresses of
other functions and of data (`units/match_hashes.csv`; `tools/codehash.py` lists the rules). The same is done to our
compiled function; equal hashes mean the function compiles to the original instructions. No bytes of the game are
included, only a hash per function, and the check needs no game files. It needs the disassembler
[capstone](https://www.capstone-engine.org/): `pip install capstone`.

It prints which functions are newly identical, which are no longer identical (an error, exit code 1), and which
changed without having been identical before.

Two limits:

- **Very short functions have no hash**, only the word `small`: their code could be guessed from a hash. If your change
  makes one of them identical, only skyre-exe's scorer can show it. If it was identical before (`byte` in the `match`
  column of `units/units.csv`) and your change alters it, the check still reports that.
- **Addresses are not compared.** A function that calls the wrong function, or reads the wrong global, can still have the
  same hash.

The hash says only *whether* a function matches. skyre-exe's scorer, run on your own copy of the game, shows *how
close* a function is and where it differs (`tools/score.py --fn <address>`), and computes the numbers in the
README and the `match` column of `units/units.csv`. Maintainers run it on every merge.

## Behaviour (the game)

A function that matches the original behaves like it, as long as what it calls does. For the rest, behaviour is
checked in the game: builds made with skyre-exe are played and compared with the original, by the maintainers' play
tests and by anyone who reports a difference. A function that does not match yet is not known to be wrong, and a
function that compiles is not known to be right.
