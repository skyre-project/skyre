// IMovementSetPathFollowing -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementSetPathFollowing.cpp;
// keep it in step with the class file.
// REAL BASES: IMovementInterface at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMovementInterface=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMovementInterface.h"

struct IMovementSetPathFollowing;

struct IMovementSetPathFollowing_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* StopMoving;  // src: FO4_PDB
};
static_assert(sizeof(IMovementSetPathFollowing_vtbl) == 0x10, "IMovementSetPathFollowing vtable");

struct IMovementSetPathFollowing : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementSetPathFollowing();        // slot 000
    virtual void StopMoving();                          // slot 001  signature unknown

    // flat union member was: const IMovementSetPathFollowing_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementSetPathFollowing* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411d2d10
};

static_assert(sizeof(IMovementSetPathFollowing) == 0x8, "IMovementSetPathFollowing layout");
