// TrapEntry -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/TrapEntry.cpp;
// keep it in step with the class file.
// REAL BASES: ZoneEntry at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ZoneEntry=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ZoneEntry.h"

struct TrapEntry;

struct TrapEntry_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* AddTarget;  // src: LE_MAP
    /* 002 */ void* Run;  // src: LE_MAP
};
static_assert(sizeof(TrapEntry_vtbl) == 0x18, "TrapEntry vtable");

struct TrapEntry : public ZoneEntry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TrapEntry();                        // slot 000
    virtual void Run(bool* a2) override;                // slot 002  retail: sub_140405e60

    // flat union member was: const TrapEntry_vtbl* vtbl;                   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Run(long long context /* src: GUESS (low) */);               // sub_140405e60
    SKD_METHOD TrapEntry* DeletingDtor(unsigned char flags /* src: GUESS (high) */);       // sub_1404089f0
};

static_assert(sizeof(TrapEntry) == 0x30, "TrapEntry layout");
static_assert(offsetof(TrapEntry, unk08) == 0x08, "TrapEntry layout");
static_assert(offsetof(TrapEntry, unk10) == 0x10, "TrapEntry layout");
static_assert(offsetof(TrapEntry, collidable) == 0x18, "TrapEntry layout");
static_assert(offsetof(TrapEntry, refHandle) == 0x20, "TrapEntry layout");
static_assert(offsetof(TrapEntry, targets) == 0x28, "TrapEntry layout");
