// ?A0xf5a7a308::PrintPapyrusObjectsOnMagicEffectToConsole -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: MagicTarget__ForEachActiveEffectVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicTarget__ForEachActiveEffectVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicTarget__ForEachActiveEffectVisitor.h"

struct _A0xf5a7a308__PrintPapyrusObjectsOnMagicEffectToConsole;

struct _A0xf5a7a308__PrintPapyrusObjectsOnMagicEffectToConsole_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xf5a7a308__PrintPapyrusObjectsOnMagicEffectToConsole* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(_A0xf5a7a308__PrintPapyrusObjectsOnMagicEffectToConsole_vtbl) == 0x10, "_A0xf5a7a308__PrintPapyrusObjectsOnMagicEffectToConsole vtable");

struct _A0xf5a7a308__PrintPapyrusObjectsOnMagicEffectToConsole : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xf5a7a308__PrintPapyrusObjectsOnMagicEffectToConsole(); // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1403825e0

    // flat union member was: const _A0xf5a7a308__PrintPapyrusObjectsOnMagicEffectToConsole_vtbl* vtbl; // classhdr: vtable access

    void* vm;                                 // 08  // src: FO4_PDB (confidence: medium) PrintPapyrusObjectsOnMagicEffectToConsole::pvm (script machine used for the object handle lookups)
};

static_assert(sizeof(_A0xf5a7a308__PrintPapyrusObjectsOnMagicEffectToConsole) == 0x10, "_A0xf5a7a308__PrintPapyrusObjectsOnMagicEffectToConsole layout");
static_assert(offsetof(_A0xf5a7a308__PrintPapyrusObjectsOnMagicEffectToConsole, vm) == 0x08, "_A0xf5a7a308__PrintPapyrusObjectsOnMagicEffectToConsole layout");
