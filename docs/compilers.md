# The compilers behind the executable

The game's own code was built with Visual C++ 2017 (toolset 14.16), and that is what SkyRE is built with. The
executable also contains libraries that were built earlier, with other versions. That matters when a function refuses
to match: for some library files the source can be right and the compiler is not.

## What the executable says

The header that the linker writes (the "Rich" header) lists the tools that made the object files:

| Object files | Build | Compiler |
|---|---|---|
| 2,341 C++ | 27054 | Visual C++ 2017 (14.16): the game |
| 68 C++ | 27054 | the same, with link-time code generation (`/GL`) |
| 148 C++, 10 C | 27045 | Visual C++ 2017 (14.16), another patch level |
| 8 C++ | 25547 | Visual C++ 2017 (15.5) |
| 620 C++ | 23918 | Visual C++ 2015 Update 2 |
| 78 C++ | 24215 | Visual C++ 2015 Update 3 |
| 74 C++, 18 C | 23506 | Visual C++ 2015 Update 1 |
| 32 C++, 10 C | 26706 | the runtime library |

So almost a quarter of the C++ object files come from Visual C++ 2015. The header doesn't say which files these are.
With link-time code generation the compiler sees several source files at once; such functions can't always be
reproduced from one source file.

## What was measured

The same source files were compiled with our settings and with another compiler or option. "Gained" are functions that
only match with the other setting, "lost" those that only match with ours.

| Library | Setting | Files | Gained | Lost |
|---|---|---|---|---|
| Havok | Visual C++ 2015 Update 3 | 7,323 (all) | 296 | 240 |
| Scaleform | Visual C++ 2015 Update 3 | 350 | 0 | 25 |
| Bethesda.net | Visual C++ 2015 Update 3 | 346 | 0 | 17 |
| Bethesda.net | `/GS` | 350 | 1 | 1 |

- Havok is a mix. 289 of its files only gain matches with 2015, 222 only lose some, and one file does both. So the
  compiler is set for each file (below). For the files without such a function the compiler is not known.
- A sign of Visual C++ 2015: a field is set to all ones by an OR with -1, where 2017 stores the constant. Of
  41 functions with only this difference, 18 match with 2015.
- No setting measured here moves a whole library. Update 2, which made most of the 2015 files, was not tested.
- The original mixes `/O2` and `/O1` for its own files. `#pragma optimize("s", on)` in a source file gives the second.
- Some functions of the original check the stack with a cookie (`/GS`): 1,240 that don't match yet, most of them in
  Bethesda.net and Scaleform, none in the game's own code.

## Files for Visual C++ 2015

A source file whose functions only match with Visual C++ 2015 says so in a line at its top:

```cpp
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
```

- `tools/check.py` and the score compile such a file with Visual C++ 2015 and compare that with the original. The same
  Windows SDK is used for both compilers.
- **The game is still built with Visual C++ 2017 only.** The line changes nothing for people who build it. The code does the
  same with both compilers; only the instructions differ.
- Add the line only when the file gains a match with it and loses none. So far only Havok files need it.
- To check such a file yourself, install the component "MSVC v140 - VS 2015 C++ build tools (v14.00)" in the Visual
  Studio installer. Without it, `check.py` lists how many files it left out, and the check on GitHub covers them.

## Related games

| Game | Havok | Compiler |
|---|---|---|
| Fallout: New Vegas | 7.1.0 | not checked |
| Skyrim (2011) | 2010.2.0-r1 | Visual C++ 2008, 32-bit |
| Skyrim Special Edition | 2010.2.0-r1 | as above |
| Fallout 4 | 2014.1.0-r1 | Visual C++ 2012, 64-bit |

Fallout 4's Havok is four years newer. By function names, its animation and behaviour code is still close to Skyrim's: 90 %
of the behaviour functions (`hkb`), 84 % of the animation functions (`hka`) and 96 % of the geometry functions (`hkgp`)
of Skyrim are there too. Its physics is a new one: only 7 % of Skyrim's `hkp` functions are left. The same name doesn't
mean that the code is unchanged.

Fallout: New Vegas has an older version than Skyrim, with the same kind of physics. The `fnv_decomp` and `f3_decomp` projects name 67 % of
Skyrim's `hkp` functions. So New Vegas is the place to look for physics, Fallout 4 for behaviour and animation.
