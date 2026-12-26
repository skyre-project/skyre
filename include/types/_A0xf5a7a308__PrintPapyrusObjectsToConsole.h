// ?A0xf5a7a308::PrintPapyrusObjectsToConsole -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSScript__IForEachScriptObjectFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__IForEachScriptObjectFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__IForEachScriptObjectFunctor.h"

struct _A0xf5a7a308__PrintPapyrusObjectsToConsole;

struct _A0xf5a7a308__PrintPapyrusObjectsToConsole_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(_A0xf5a7a308__PrintPapyrusObjectsToConsole_vtbl) == 0x10, "_A0xf5a7a308__PrintPapyrusObjectsToConsole vtable");

struct _A0xf5a7a308__PrintPapyrusObjectsToConsole : public BSScript__IForEachScriptObjectFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xf5a7a308__PrintPapyrusObjectsToConsole(); // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_140382040

    // flat union member was: const _A0xf5a7a308__PrintPapyrusObjectsToConsole_vtbl* vtbl; // classhdr: vtable access

    void* vm;                                 // 08  // src: FO4_PDB (confidence: medium) PrintPapyrusObjectsToConsole::pvm (reference-counted script machine before the printed flag, as in Fallout 4)
    bool hasPrintedVariables;                 // 10  // src: GUESS (confidence: high) (set once any object printed a variable)
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(_A0xf5a7a308__PrintPapyrusObjectsToConsole) == 0x18, "_A0xf5a7a308__PrintPapyrusObjectsToConsole layout");
static_assert(offsetof(_A0xf5a7a308__PrintPapyrusObjectsToConsole, vm) == 0x08, "_A0xf5a7a308__PrintPapyrusObjectsToConsole layout");
static_assert(offsetof(_A0xf5a7a308__PrintPapyrusObjectsToConsole, hasPrintedVariables) == 0x10, "_A0xf5a7a308__PrintPapyrusObjectsToConsole layout");
