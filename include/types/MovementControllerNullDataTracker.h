// MovementControllerNullDataTracker -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementControllerNullDataTracker.cpp;
// keep it in step with the class file.
// REAL BASES: IMovementControllerDataTracker at 00, BSTSingletonImplicit (the family header of BSTSingletonImplicit<MovementControllerNullDataTracker>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMovementControllerDataTracker=0, BSTSingletonImplicit=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMovementControllerDataTracker.h"
#include "types/BSTSingletonImplicit.h"

struct MovementControllerNullDataTracker;

struct MovementControllerNullDataTracker_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* TrackData;  // src: FO4_PDB
};
static_assert(sizeof(MovementControllerNullDataTracker_vtbl) == 0x10, "MovementControllerNullDataTracker vtable");

struct MovementControllerNullDataTracker : public IMovementControllerDataTracker, public BSTSingletonImplicit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementControllerNullDataTracker(); // slot 000
    virtual void TrackData(void* a2) override;          // slot 001  retail: sub_141216020

    // flat union member was: const MovementControllerNullDataTracker_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementControllerNullDataTracker* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141216cf0
};

static_assert(sizeof(MovementControllerNullDataTracker) == 0x8, "MovementControllerNullDataTracker layout");
