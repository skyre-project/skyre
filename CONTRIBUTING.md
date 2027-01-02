# Contributing

Anyone can contribute. By opening a pull request you license your contribution under GPL-3.0-or-later, like the rest
of the contributors' work here.

## What comes first

SkyRE aims to behave exactly like the original. When two goals get in each other's way, this is the order:

1. **Behaviour comes first.** Bugs of the original game are part of it and stay in, so a difference from the original
   is a bug here even where the original was wrong.
2. **Readability comes second.** The code is there to be understood. No tricks that make it harder to read just to win
   a few bytes, unless they are small and explained in a comment.
3. **Matching is proof, not the goal.** A function that compiles to the original machine code is the best evidence
   that it does the same thing, so new matches are welcome. A match we already have is not given up without a good
   reason.
4. **We say what we do not know.** A guessed name stays marked as a guess, and known differences are listed in
   [docs/differences.md](docs/differences.md).
5. **Nothing gets added.** Fixes, improvements and new features belong in forks.

The one kind of bug we cannot copy is a result that depends on leftover memory: what an earlier function left on the
stack depends on the exact stack layout, which only matching code has. Until such a function matches, it does the
sensible thing and is listed in [docs/differences.md](docs/differences.md). Once it matches, it behaves exactly like
the original again, bug included.

## Reporting a difference

Build a game with [skyre-exe](https://github.com/skyre-project/skyre-exe) and play. When something behaves differently from the original game,
open an issue with:

- what happens, and what the original does instead;
- how to reproduce it: a new game or a save of your own, the place (cell or location), the steps;
- for a crash, the text of the crash report (call stack with addresses and names), from `boot_log.txt` next to
  `boot.exe`.

Never attach the built executable, crash dumps, game files, or anything from `.local/` or `out/`: the build copies
parts of the game into them, and a dump also holds whatever else was in memory, personal information included. The
crash reporter's text holds only addresses and names, so share that instead. A save of your own is fine if the issue
needs one.

Check the issue with the original first: if the original does the same, it is not a bug here.

## Matching a function

`units/units.csv` lists every function with its state (`match`: `byte`, or the percentage of its instructions that are
the same; empty when the build does not contain it). Pick one that is not `byte` yet, change its source until it
compiles to the original code, and open a pull request.

- `python tools/check.py --base develop --match` compiles the functions your change touches and compares each with
  the original, by a hash of its code with addresses masked: it says which now match. It needs no game files. Very
  short functions have no hash ([docs/checks.md](docs/checks.md#identical-to-the-original-matching)).
- To see *how* a function differs from the original, use skyre-exe's scorer on your own copy of the game
  (`tools/score.py --fn <address>`): it shows both sides, instruction by instruction.
- A matching change may change only the functions it matches (and their own declarations). The check reports any
  other function whose code changed.
- If a library function refuses to match, [the compiler may be another one](docs/compilers.md).
- Keep the source readable while matching. A trick that only exists to get the compiler to produce the same code
  gets a short comment saying so.

## Readability changes

Names, types, comments, class structure, moving functions between files. A readability change must not introduce
regressions, and it needs evidence. There are two ways to show it:

**The compiled code stays identical.** This is the usual case, and the check proves it without the game:

1. It finds the units your change touches, and every unit that includes a header you changed.
2. It compiles each of them twice in one scratch folder, with your change and with `develop`, with Visual C++ 2017
   (toolset 14.16) and the project's flags.
3. It compares function by function, by original address (`sub_<address>`, or the address in a method's
   `SKD_FN`). Every function has to come out identical: the same code bytes, the same relocations, the same unwind
   and exception-handling data. So moving a function to another file, renaming a method (with its callers),
   renaming locals and parameters, typing and commenting all pass; a change in what the code does is reported with
   the function's address.

**The compiled code changes, but not away from the original.** Sometimes the readable version compiles a little
differently: a loop written as a loop, a real type instead of a cast. That is allowed when:

- `python tools/check.py --base develop --match` passes: no function that matched the original stops matching;
- the pull request lists the functions whose code changed and says why each one still does the same thing
  (`--explain` shows what changed);
- a maintainer agrees. For a function on a path the game runs often, they may ask for a test in the game.

Class headers (`include/types/<Class>.h`) are ordinary source: edit them directly. Every member sits at a fixed
offset, pinned by a `static_assert`, so a layout mistake fails to compile instead of shifting fields.

How names, types and files are written: [docs/naming.md](docs/naming.md), [docs/code-layout.md](docs/code-layout.md).

## Fixing a difference

A change meant to change behaviour (it fixes a reported difference) needs a maintainer's review and a test in the
game with skyre-exe. Say in the pull request which issue it fixes, what changes and how you tested it. If the fix
makes the function byte-identical, the match check is the test.

## Rules for every pull request

- **Never include any part of the game.** No bytes of the executable, no data tables copied from it, no assets, no
  game files, no disassembly listings with bytes, no build output. Code is written as C++ that does what the
  original does.
- **Every name says where it comes from.** A new name carries a source tag ([docs/naming.md](docs/naming.md)). A
  guess is fine, tagged `GUESS` with a confidence.
- **Say what comes from elsewhere.** If names, code or data in your change come from another project or any other
  outside source, say so in the pull request: which one, a link, and its licence. If the tag table has no tag for it
  yet, suggest one.
- **One kind of change per pull request**: a match, a readability change or a fix, not mixed. Large mechanical
  changes (a rename across many files) are welcome; say how they were made.
- **Tools and AI models are welcome**, decompilers and AI models included. You are responsible for what you submit:
  it has to pass the check, and its names have to be tagged honestly. Say in the pull request which tools did most
  of the work.
- **The check has to pass.** Exit code 0 from `tools/check.py` for a readability change that keeps the code
  identical, from `--match` for everything else.

## Running the check yourself

You need Windows, git, 64-bit [Python](https://www.python.org/downloads/windows/) 3.10 or newer, and Visual C++
2017, toolset 14.16: install the free [Visual Studio Build Tools](https://visualstudio.microsoft.com/downloads/) and
select the individual component "MSVC v141 - VS 2017 C++ x64/x86 build tools (v14.16)". Tested with Build Tools
2022, which installs 14.16.27023. The check finds it through vswhere (or set `SKYRE_VCVARS` to the `vcvars64.bat`
to use). `--match` also needs the disassembler capstone: `pip install capstone`. Then:

    python tools/check.py --base develop            # your working tree against develop
    python tools/check.py --base develop --list     # only show which units it would build
    python tools/check.py --base develop --explain  # and what differs inside each changed function
    python tools/check.py --base develop --match    # which of the changed functions match the original

Exit code 0 = identical (with `--match`: no function that matched the original before stops matching),
1 = differences, 2 = a unit does not compile. A typical change builds in seconds; a change to a widely used header
rebuilds every unit that includes it. More on what the check does and does not prove: [docs/checks.md](docs/checks.md).
