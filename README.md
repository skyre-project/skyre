# SkyRE

C++ source code of the Skyrim Special Edition engine, reconstructed function by function from the game's executable
(`SkyrimSE.exe` 1.7.104, Steam). Most of the code, names and comments were written by AI models working from the
executable and checked by tools, not read line by line by people. It compiles, it builds a working game, and it
behaves like the original as far as we have tested, but it may have bugs the original does not have, and many names
are guesses.

The code compiles with the compiler the game was built with (Visual C++ 2017, toolset 14.16).

**SkyRE aims to behave exactly like the original.** A byte-identical function is the best proof of that, and always
welcome, but it is not required. Code that does the same thing and is easy to read is worth more here than unreadable
code that matches. The rules behind this are in [CONTRIBUTING.md](CONTRIBUTING.md#what-comes-first).

## Progress

<!-- numbers: written by skyre-exe tools/progress.py -->
**42.2 %** of the 126,744 functions with source are byte-identical, **12.8 %** of the code by size (build of 29 December 2026).

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="units/progress-dark.svg">
  <img alt="Functions by match state: the whole executable (one square = 0.25 %), each area (one square = 1 % of its functions), and the share of the code bytes" src="units/progress.svg">
</picture>

[Open the full map](units/progress_grid.svg): one square per function.

- **Byte-identical:** compiles to the same instructions as the original. Only addresses may differ, because the
  linker, not the source, decides where things sit in memory. Blue means the same; the body was ported from Mudcrab's
  skyrim_decomp.
- **Close:** at least 90 % of the instructions are the same. **Far:** less than that.
- **Not in the build:** has source, but the build leaves it out because nothing in the game uses it.

Per area: [`units/progress.md`](units/progress.md). Per function: [`units/units.csv`](units/units.csv).

## Contributing

1. **Report differences from the original.** Build a game with [skyre-exe](https://github.com/skyre-project/skyre-exe), play, and report anything
   that behaves differently from the original game: a crash, a wrong value, a missing effect. Say how to reproduce
   it. See [Reporting a difference](CONTRIBUTING.md#reporting-a-difference).
2. **Match functions.** Take a function that is not byte-identical yet and change its source until it is. The check
   proves a match without the game (see [Matching a function](CONTRIBUTING.md#matching-a-function)).
3. **Make the code readable.** Names, types, comments, class structure. Changes must not introduce regressions,
   and every change needs evidence: the check shows what it did to the compiled code, and a name or type says where
   it comes from.

The rules and the check: [CONTRIBUTING.md](CONTRIBUTING.md).

## Known gaps

- **Bethesda.net** (the in-game mods browser and the account login) is in the source, but switched off in builds.
- **Readability is uneven.** Most of the game's own code reads like ordinary C++, with some casts and members still
  named by their offset (`unk1c8`). In the part that runs while you play, seven places still calculate an address by
  hand; [docs/naming.md](docs/naming.md) says why.
- **The libraries are rougher than the game.** `src/middleware` (Havok, Scaleform, Bethesda.net: about 22,500
  functions) still calculates an address by hand in about 4,300 places and makes about 4,000 calls through a number
  instead of a name.
- **Names are often guesses.** Every name says where it comes from, and a guess says how sure it is
  ([docs/naming.md](docs/naming.md)).
- **Some functions are not written yet**: about 1,400 that nothing in the game calls or points to, unused
  leftovers in the original. The game does not need them.
- Every known difference from the original is listed in [docs/differences.md](docs/differences.md).

## Purpose

- **For research, modding and preservation**: reading how the engine works, and using that in mods of any kind:
  SKSE plugins, engine fixes, or changes to this source in a fork of your own. This repository itself stays true to
  the original, bugs included.
- **Source code only.** No game files, no assets, no executables, nothing playable. It does not build into a game
  by itself.
- **You need the game.** Building a working executable needs your own copy of Skyrim Special Edition and
  [skyre-exe](https://github.com/skyre-project/skyre-exe). It is not a way around buying the game, and nothing a build produces may be shared.
- **Windows PC only.** No ports or builds for other platforms, such as consoles, Android or other phones.
- **Free, always.** No paywalls, no early access, no paid builds.
- **GPL-3.0-or-later.** The contributors' own work here is licensed under the GNU GPL, version 3 or later. That
  covers only what the contributors wrote, never the game itself; see [LEGAL.md](LEGAL.md).

## Building

This repository only compiles; it does not link a game. [skyre-exe](https://github.com/skyre-project/skyre-exe) turns it into a working
executable on your own machine, from your own copy of the game, with this repository as a submodule. The data
the source does not hold (tables, strings and other initialised data of the original) is read from your copy at
build time and never leaves your machine. No code is taken from it.

How the source is laid out: [docs/code-layout.md](docs/code-layout.md).

## Special thanks

This work stands on what the Skyrim and Bethesda modding communities have worked out and published over the years.
We used, for names, layouts, understanding and, where marked, code:

- [CommonLibSSE](https://github.com/powerof3/CommonLibSSE) and
  [CommonLibSSE-NG](https://github.com/CharmedBaryon/CommonLibSSE-NG): class layouts, virtual functions and names
  of the engine;
- [Address Library for SKSE Plugins](https://www.nexusmods.com/skyrimspecialedition/mods/32444): the IDs that tie
  those names to addresses;
- [xEdit](https://github.com/TES5Edit/TES5Edit): record and field definitions;
- [Champollion](https://github.com/Orvid/Champollion): the Papyrus script format;
- [Community Shaders](https://github.com/community-shaders/skyrim-community-shaders): shader constant names;
- [UESP](https://en.uesp.net/): the documented behaviour of the game, its scripts and its console;
- [fnv_decomp](https://github.com/momusdigital/fnv_decomp) and [f3_decomp](https://github.com/momusdigital/f3_decomp):
  the convention of tagging every name with its source, the two-repository layout, and a few names (fnv_decomp);
- [f4_decomp](https://github.com/momusdigital/f4_decomp): a second witness for the code both games share. Comparing the
  two found mistakes in ours;
- [skyrim_decomp](https://github.com/Mudcrab-Team/skyrim_decomp) by the Mudcrab team and its
  [contributors](https://github.com/Mudcrab-Team/skyrim_decomp/blob/main/data/contributors.json): matching function
  bodies, ported onto our types and names with their permission. Each one is marked `body: MUDCRAB`.

## Legal

See [LEGAL.md](LEGAL.md).
