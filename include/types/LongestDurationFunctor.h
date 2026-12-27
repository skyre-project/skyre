// LongestDurationFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/LongestDurationFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: MagicItemTraversalFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicItemTraversalFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicItemTraversalFunctor.h"

struct LongestDurationFunctor;

struct Opaque_140152310_other;  // classhdr: method type
struct LongestDurationFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LongestDurationFunctor* self, unsigned int flags);
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(LongestDurationFunctor_vtbl) == 0x10, "LongestDurationFunctor vtable");

struct LongestDurationFunctor : public MagicItemTraversalFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LongestDurationFunctor();           // slot 000
    virtual int operator__(void* a2) override;          // slot 001  retail: sub_140152310

    // flat union member was: const LongestDurationFunctor_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int operator()(Opaque_140152310_other* apItem /* name src: FO4_PDB */); // sub_140152310
    SKD_METHOD LongestDurationFunctor* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140152630
};

static_assert(sizeof(LongestDurationFunctor) == 0x10, "LongestDurationFunctor layout");
static_assert(offsetof(LongestDurationFunctor, index) == 0x08, "LongestDurationFunctor layout");
static_assert(offsetof(LongestDurationFunctor, pad0C) == 0x0C, "LongestDurationFunctor layout");
