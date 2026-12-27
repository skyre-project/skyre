// MovementPathManagerNullTracker -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementPathManagerNullTracker.cpp;
// keep it in step with the class file.
// REAL BASES: IMovementPathManagerDataTracker at 00, BSTSingletonImplicit (the family header of BSTSingletonImplicit<MovementPathManagerNullTracker>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMovementPathManagerDataTracker=0, BSTSingletonImplicit=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMovementPathManagerDataTracker.h"
#include "types/BSTSingletonImplicit.h"

struct MovementPathManagerNullTracker;

struct MovementPathManagerNullTracker_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* TrackAgentData;  // src: LE_MAP
    /* 002 */ void* TrackPathingRequest;  // src: FO4_PDB
    /* 003 */ void* TrackPathingRequestResult;  // src: FO4_PDB
};
static_assert(sizeof(MovementPathManagerNullTracker_vtbl) == 0x20, "MovementPathManagerNullTracker vtable");

struct MovementPathManagerNullTracker : public IMovementPathManagerDataTracker, public BSTSingletonImplicit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementPathManagerNullTracker();   // slot 000
    virtual void TrackAgentData() override;             // slot 001  retail: sub_1411d5490
    virtual void TrackPathingRequest(void* a2) override; // slot 002  retail: sub_1411d54a0
    virtual void TrackPathingRequestResult(void* a2, void* a3) override; // slot 003  retail: sub_1411d54b0

    // flat union member was: const MovementPathManagerNullTracker_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementPathManagerNullTracker* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411d5cc0
};

static_assert(sizeof(MovementPathManagerNullTracker) == 0x8, "MovementPathManagerNullTracker layout");
