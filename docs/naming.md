# Naming

Every name in this code that is not a placeholder says where it came from. A reader can tell a sourced name from a
guess, and any group of names can be found with one search.

**Placeholders** need no tag; they are addresses, not names: `sub_<address>` (a function), `DAT_<address>` (a
global), `vtbl_<address>`, `unk<offset>` (a member known only by its offset), `Unk_xx` / `vfN` (virtual slots).

## The tags

One tag per name: the most reliable source that gives it, in this order.

| Tag | Where the name comes from |
|---|---|
| `EXE` | The executable itself: RTTI type names, strings that name the function (assert, log and error text), the console and script command tables, Papyrus native registrations, setting names |
| `OTHER_BUILD` | Another build of the same engine (another Skyrim version); the evidence says which |
| `CRT_LIB` | A function of the Visual C++ runtime |
| `HAVOK_SDK`, `SCALEFORM_SDK` | Havok / Scaleform names |
| `LIBPNG` | libpng, linked into the game |
| `COMMONLIB` | CommonLibSSE / CommonLibSSE-NG |
| `LE_MAP` | Skyrim (2011) names, carried over to matching functions |
| `COMMUNITY` | Other community projects, names only: xEdit record and field names, Champollion, Community Shaders |
| `GAMEBRYO_SRC` | Gamebryo names, for the parts of the engine that come from it (the `Ni` classes and their helpers) |
| `FNV_XBOX_PDB` | Fallout: New Vegas (Xbox 360) names, carried over by matching code |
| `FNV_DECOMP`, `F3_DECOMP`, `F4_DECOMP` | The Fallout: New Vegas, Fallout 3 and Fallout 4 decompilations |
| `FO4_PDB` | Fallout 4 names: members of classes both games share, where the layouts agree, and functions matched to their Fallout 4 counterparts (the evidence says how, e.g. `order:` for the position among already named neighbours) |
| `RECORDED` | Seen while the original game ran: the class of the object a global points to, or the text it holds. |
| `SHAPE` | Not a name: a placeholder type that records only how the code uses a value (below) |
| `GUESS` | No source has a name: a description of what the code does, with a confidence |

These tags are for names only, never for code. A function whose body was ported from another project has its own line
above it: `// body: MUDCRAB (<file>)` means Mudcrab's [skyrim_decomp](https://github.com/Mudcrab-Team/skyrim_decomp)
(CC0), with the file it comes from; the names in it are still ours and carry their own tags. A name from another game lands only where our own evidence (same class,
same slot or offset, same use) agrees.

## GUESS and its confidence

| Confidence | Meaning |
|---|---|
| `high` | The code makes it unambiguous: a string names it, or its callers and callees leave one reading |
| `medium` | What the code does is clear; why it does it is inferred |
| `low` | Only the shape is known (a loop over entries, a getter for a global); the name is a neutral label |

A guess is a description, not the original name. Replacing it with a sourced name replaces the tag; replacing it
with a better guess keeps `GUESS`. Raise or lower the confidence when you learn more. A name read from a string in
the executable is `EXE`, not a high guess.

Find every name of one kind with a search, for example `git grep -n "GUESS (confidence: low"`.

## Where the tag goes

**Functions**: on the line above the function, with the address, the name, the tag and short evidence:

```cpp
// sub_1407c3fc0  name: ActorKnowledge::SetDetectionState  // src: GUESS (confidence: medium) (swaps the refcounted state, stamps the time, notifies listeners)
long long ActorKnowledge::SetDetectionState(volatile long* newState /* src: GUESS (medium) */) {
    SKD_FN(1407c3fc0);
```

A function in a file of its own has the same line as the file's first line. The evidence in parentheses is free
text: keep it short and checkable.

**Parameters and locals**: a `/* src: ... */` after the parameter, a `// src: ...` at the end of the local's line.
The short form `GUESS (medium)` is fine here. Where the locals of a function were named together from how they are
used, one line under the function's name line stands for all of them:

```cpp
// name: Actor::CanSee  // src: COMMONLIB (vtable slot 0xB3)
// locals: src: GUESS (confidence: medium) (named from their use)
```

Parameters always keep a tag of their own. A local whose name comes straight from what it holds (a member, a
callee's parameter, a typed declaration) needs no tag.

**Class members**: at the end of the member's line in the class header, after its offset:

```cpp
float endLODDist;  // 34  // src: FO4_PDB
```

**Classes, enumerators, globals**: on the line of the definition, or the line above it.

**Types**: a parameter or return type taken from a source is tagged the same way, right after the type:

```cpp
void sub_140xxxxxx(hkpCdBody* body /* src: LE_MAP */);
```

## Function names at calls

A function is called by its name, while its definition keeps its address symbol:

```cpp
extern "C" void BSFixedString_Release(BSFixedString* s);  // 140eb1100
...
    BSFixedString_Release(&name);
```

One generated file, `src/names/function_names.cpp`, tells the linker which address each name stands for. It
produces no code, so calling a function by name compiles to exactly what calling `sub_<address>` did.

- **Spelling.** `Class::Name` becomes `Class_Name`; a constructor `Class_ctor`, a destructor `Class_dtor`, a
  deleting destructor `Class_delete`, `operator=` `Class_assign`. When a new name's identifier is already used for
  something else, the new one gets the last five digits of its address (`UserFlagTable_InsertOrAssign_d66c0`);
  existing names keep their spelling.
- **Not at calls:** names tagged `GUESS (confidence: low)`. Those calls keep `sub_<address>` until the name is
  confirmed.
- **Methods** of class files are called as methods (`p->Name()`); rename those in the class itself, like any C++.

## Naming or renaming

**A function:** edit its name line, then run `python tools/names.py`. It moves every call to the new name and
rewrites `src/names/function_names.cpp`. `python tools/names.py --check` changes nothing and exits 1 when the name
lines and the calls are out of step.

**A global:** `python tools/names.py --global <address> <Name> --src "<TAG> (evidence)"`, for example
`python tools/names.py --global 142079eb0 uGridsToLoad --src "EXE (setting name)"`. Its line in
`include/global_names.h` and every use follow; the global stays declared by its address. The tool lists the few
files it cannot convert.

Then run the check: a rename must leave the compiled code identical.

Data that says what it is has a fixed pattern: `<name>_Setting` (the Setting object; its value alone has the setting's
name), `<Class>_vftable` (with `_<offset>` for the part of the class at that offset), `str_<Words>` and `wstr_<Words>`
(texts), `g_str<Text>` (a BSFixedString made from that text), `g_<Class>` (the only object of a class).

## SHAPE types

Where the code uses an object whose class is not known yet, the code gets a placeholder type that records only what
the code does with it: which offsets it reads, with which widths. They are named after the function that needed them
(`Struct_1407c4340_vftable`, `Opaque_1407c4190_result`) and tagged `src: SHAPE`. They make the code typed without
claiming a class identity. Replacing one with the real class is one of the most useful readability changes.

## Raw offsets: the places that stay

In the game code that runs during play, outside the middleware, every access to an object goes through a named field.
Seven places still calculate an address by hand. They have no field, because what they step over has no fixed layout:

| Function | Why there is no field |
|---|---|
| `BSTArrayBase`, insertion of an element (`140ce0ab0`) | Works for arrays of any element type; the size of an element is a parameter. |
| `NiPathInterpolator`, the key after the current section of the path (`140f65b70`, first place) | The size of a key depends on the key type, which is only known at run time. |
| `NiPathInterpolator`, the key before the current section (`140f65b70`, second place) | The same: the step from key to key is a variable. |
| `NiPSysEmitterCtlr`, the last key of the emission rate (`140f9aaf0`) | The same: the step from key to key is a variable. |
| `bhkThreadMemorySource`, a freed block is used again (`1410e4350`, first place) | Page arithmetic of the memory manager: the position of a small record gives the number of the 8 KB block it describes. |
| `bhkThreadMemorySource`, the next unused block (`1410e4350`, second place) | Page arithmetic again: block number times 8 KB. |
| Image copy with a border (`140e0eed0`) | The length of an image row depends on the width of the image; the place is "row number times row length". |

Three things look alike and are fine: an address that is only passed on, a piece of a stack frame, and a numbered element of a list
(`p[3]`, when its elements are alike). When each number means something else, it is an object and needs fields.

A pointer that walks through a table often points to the middle of a record. `RECORD_OF(Record, field, pointer)` from `record_of.h`
gives the record, so that the other fields have names: `RECORD_OF(HashTableSlot, next, slot)->value` instead of `slot[-1]`.

## Rules

1. Real names win, in table order. A lower source only fills a placeholder; it never renames a sourced name. Sources
   can be wrong, though: if a sourced name looks wrong, open a pull request with the evidence, and a maintainer
   decides.
2. Never add a name without a tag. If you are not sure enough to rate it `low`, keep the placeholder.
3. Code from an outside source may be used only if its licence is compatible with GPL-3.0-or-later, and with the
   credit that licence asks for. From every other source, Havok, Scaleform and Gamebryo included, take names only,
   never code.
4. Renaming never changes the compiled code: the identity of a function is its address (`sub_<address>` or
   `SKD_FN`), so a name is documentation. `tools/check.py` proves that a rename changed nothing.
