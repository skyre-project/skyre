// BShkFloatController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BShkFloatController.cpp;
// keep it in step with the class file.
// REAL BASES: BShkNonTransformController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BShkNonTransformController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BShkNonTransformController.h"

struct NiNode;
struct BShkFloatController;

struct BShkFloatController_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Init;  // src: LE_MAP
    /* 002 */ void* Sync;  // src: LE_MAP
    /* 003 */ void* FindTarget;  // src: FO4_PDB
};
static_assert(sizeof(BShkFloatController_vtbl) == 0x20, "BShkFloatController vtable");

struct BShkFloatController : public BShkNonTransformController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BShkFloatController();              // slot 000

    // flat union member was: const BShkFloatController_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140422800
};

static_assert(sizeof(BShkFloatController) == 0x18, "BShkFloatController layout");
static_assert(offsetof(BShkFloatController, source) == 0x08, "BShkFloatController layout");
static_assert(offsetof(BShkFloatController, target) == 0x10, "BShkFloatController layout");
