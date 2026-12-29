# Code layout

| Path | What it holds |
|---|---|
| `src/<area>/` | The engine by area: `engine`, `game`, `shared`, `netimmerse` |
| `src/middleware/` | The middleware libraries linked into the game, reconstructed like the rest |
| `src/static_init/` | Static constructors and `atexit` destructors of globals |
| `src/generated/` | Small functions written out mechanically, one folder per kind: `getters`, `setters`, `constants`, `empty`, `forwarders`, `virtual_calls`, `vtable_writes`, `short_functions`, `static_init`. Improve them like any other code |
| `src/unattributed/`, `src/unsorted/` | Functions not yet placed in an area; moving them is welcome |
| `src/names/` | `function_names.cpp`: which address each function name stands for ([naming.md](naming.md#function-names-at-calls)) |
| `include/` | Shared headers and the class headers (`include/types/`), every member pinned to its offset |
| `units/units.csv` | One row per function of the executable: address, size, section, source file, `provenance` (how it is provided: `written`, `generated`, `compiler` = exception clean-up code the compiler makes from our source, `none` = not written yet, nothing in the game uses it, `builder-asm` = written in assembly in skyre-exe), and its match state (`match`) |
| `units/match_hashes.csv`, `units/tls_offsets.csv` | What `tools/check.py --match` compares with ([checks.md](checks.md#identical-to-the-original-matching)): a hash per function of the original, a short one for each of its references, and where each thread-local variable lies |
| `units/` (other files) | The progress images and the per-area progress table |
| `docs/` | How the code is written |
| `tools/` | `check.py`: the check that runs on every pull request; `names.py`, `units.py`: keep the generated lists in step |

## Identity: the address

Every function of the original executable keeps its address as its identity, whatever its name and file. Tools,
the check and `units/units.csv` find a function by address; its name is documentation (see [naming.md](naming.md)).
The code keeps the original's function boundaries and calling convention: one function of the original is one
function here, never merged, split or inlined into another.

## Two forms of a function

**A file of its own**: `src/<area>/<folder>/sub_<address>.cpp`, one `extern "C"` function named `sub_<address>`.
The first line gives its name and where the name comes from:

```cpp
// name: TESObjectREFR::Load  // src: COMMONLIB (vtable slot 0x6)
```

**A method in a class file**: `src/<area>/<library>/<Class>/<Class>.cpp` holds the methods of one class. Each method
has its tag line above it and `SKD_FN(<address>)` as its first statement:

```cpp
// sub_14031fd40  name: BGSListForm::ClearData  // src: COMMONLIB (vtable slot 0x5)
void BGSListForm::ClearData() {
    SKD_FN(14031fd40);
    ...
}
```

`SKD_FN` (in `include/skd.h`) produces no code. It tells the linker that `sub_<address>` is this method, so code that
still calls `sub_<address>` reaches it, and the tools find the method by its address. Exactly one `SKD_FN` per
method, with the same address as its tag line.

`SKD_MAY_THROW(<address>)` names a function by its address in a second declaration with `throw(...)`. A few functions need it:
the original's exception tables show that the compiler expected one of their calls to throw, and an `extern "C"` function
counts as not throwing.

The method's declaration in the class header carries `SKD_METHOD` (no inlining, no exceptions), so it compiles the
way the free function did. Constructors, destructors and methods that return a class by value are written as
ordinary methods (`Construct`, `DeletingDtor`) with the C++ name in their tag line, because real C++ constructors and
return values would change the calling convention.

Moving a function from its own file into a class file (and renaming it, typing `this`) is a readability change: the
check proves the code stayed the same.

When you add, move or remove a function's source, run `python tools/units.py`: it finds every function in `src/` and
brings `units/units.csv` in step. The check reports
any row that does not match the tree.

## Class headers

`include/types/<Class>.h` holds one class: members at their original offsets, each pinned by a `static_assert`, and
the virtual functions in the original's slot order. Bases are real C++ bases where known. Members without a name are
`unk<offset>`; placeholder types of unknown objects are tagged `SHAPE` ([naming.md](naming.md#shape-types)).

Headers are ordinary source: edit them directly. A wrong offset or size fails to compile.

## Globals and calls

Globals are declared by address (`extern "C" char DAT_<address>[];`); a global with a known name is read through
its name, which an alias header maps to the address. Functions are called by their names, which
`src/names/function_names.cpp` maps to the addresses; a function whose name is still a low-confidence guess, or that
has none, is called as `sub_<address>` ([naming.md](naming.md#function-names-at-calls)).
