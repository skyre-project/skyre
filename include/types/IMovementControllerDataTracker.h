// IMovementControllerDataTracker -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementControllerDataTracker.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IMovementControllerDataTracker;

struct IMovementControllerDataTracker_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* TrackData;  // src: FO4_PDB
};
static_assert(sizeof(IMovementControllerDataTracker_vtbl) == 0x10, "IMovementControllerDataTracker vtable");

struct IMovementControllerDataTracker {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementControllerDataTracker();   // slot 000
    virtual void TrackData(void* a2);                   // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const IMovementControllerDataTracker_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementControllerDataTracker* DeletingDtor(unsigned int flags);       // sub_141216c10
};

static_assert(sizeof(IMovementControllerDataTracker) == 0x8, "IMovementControllerDataTracker layout");
