// BShkVisibilityController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BShkVisibilityController.cpp;
// keep it in step with the class file.
// REAL BASES: BShkFloatController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BShkFloatController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BShkFloatController.h"

struct NiNode;
struct BShkVisibilityController;

struct BShkVisibilityController_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Init;  // src: LE_MAP
    /* 002 */ void* Sync;  // src: LE_MAP
    /* 003 */ void* FindTarget;  // src: FO4_PDB
};
static_assert(sizeof(BShkVisibilityController_vtbl) == 0x20, "BShkVisibilityController vtable");

struct BShkVisibilityController : public BShkFloatController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BShkVisibilityController();         // slot 000
    virtual void Sync() override;                       // slot 002  retail: sub_140bde460

    // flat union member was: const BShkVisibilityController_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Sync(void** updateData /* src: GUESS (low) */);             // sub_140bde460
    SKD_METHOD BShkVisibilityController* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_140bde4d0
};

static_assert(sizeof(BShkVisibilityController) == 0x18, "BShkVisibilityController layout");
static_assert(offsetof(BShkVisibilityController, source) == 0x08, "BShkVisibilityController layout");
static_assert(offsetof(BShkVisibilityController, target) == 0x10, "BShkVisibilityController layout");
