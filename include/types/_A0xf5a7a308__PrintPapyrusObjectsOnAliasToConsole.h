// ?A0xf5a7a308::PrintPapyrusObjectsOnAliasToConsole -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: TESObjectREFRDef__IAliasFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESObjectREFRDef__IAliasFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESObjectREFRDef__IAliasFunctor.h"

struct _A0xf5a7a308__PrintPapyrusObjectsOnAliasToConsole;

struct _A0xf5a7a308__PrintPapyrusObjectsOnAliasToConsole_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(_A0xf5a7a308__PrintPapyrusObjectsOnAliasToConsole_vtbl) == 0x10, "_A0xf5a7a308__PrintPapyrusObjectsOnAliasToConsole vtable");

struct _A0xf5a7a308__PrintPapyrusObjectsOnAliasToConsole : public TESObjectREFRDef__IAliasFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xf5a7a308__PrintPapyrusObjectsOnAliasToConsole(); // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_1403823b0

    // flat union member was: const _A0xf5a7a308__PrintPapyrusObjectsOnAliasToConsole_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0xf5a7a308__PrintPapyrusObjectsOnAliasToConsole) == 0x10, "_A0xf5a7a308__PrintPapyrusObjectsOnAliasToConsole layout");
static_assert(offsetof(_A0xf5a7a308__PrintPapyrusObjectsOnAliasToConsole, unk08) == 0x08, "_A0xf5a7a308__PrintPapyrusObjectsOnAliasToConsole layout");
