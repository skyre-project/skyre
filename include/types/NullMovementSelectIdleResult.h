// NullMovementSelectIdleResult -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/NullMovementSelectIdleResult.cpp;
// keep it in step with the class file.
// REAL BASES: IMovementPlayIdleResult at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMovementPlayIdleResult=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMovementPlayIdleResult.h"

struct NullMovementSelectIdleResult;

struct NullMovementSelectIdleResult_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* OnPlayIdleResult;  // src: FO4_PDB
    /* 002 */ void* SelectIdleResultIncRef;  // src: FO4_PDB
    /* 003 */ void* SelectIdleResultDecRef;  // src: FO4_PDB
};
static_assert(sizeof(NullMovementSelectIdleResult_vtbl) == 0x20, "NullMovementSelectIdleResult vtable");

struct NullMovementSelectIdleResult : public IMovementPlayIdleResult {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NullMovementSelectIdleResult();     // slot 000
    virtual void OnPlayIdleResult(uint32_t a2, bool a3) override; // slot 001  retail: sub_1411fdf80

    // flat union member was: const NullMovementSelectIdleResult_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NullMovementSelectIdleResult* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_1411fdc10
};

static_assert(sizeof(NullMovementSelectIdleResult) == 0x8, "NullMovementSelectIdleResult layout");
