// MovementArbitrationMaxWeightParameters -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementArbitrationMaxWeightParameters.cpp;
// keep it in step with the class file.
// REAL BASES: MovementArbitrationMaxWeight (the family header of MovementArbitrationMaxWeight<BSTSmartPointer<IMovementParameters,BSTSmartPointerIntrusiveRefCount> >) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementArbitrationMaxWeight=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementArbitrationMaxWeight.h"

struct MovementArbitrationMaxWeightParameters;

struct MovementArbitrationMaxWeightParameters_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Arbitrate;  // src: LE_MAP
};
static_assert(sizeof(MovementArbitrationMaxWeightParameters_vtbl) == 0x10, "MovementArbitrationMaxWeightParameters vtable");

struct MovementArbitrationMaxWeightParameters : public MovementArbitrationMaxWeight {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementArbitrationMaxWeightParameters(); // slot 000

    // flat union member was: const MovementArbitrationMaxWeightParameters_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementArbitrationMaxWeightParameters* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1411fdbb0
};

static_assert(sizeof(MovementArbitrationMaxWeightParameters) == 0x10, "MovementArbitrationMaxWeightParameters layout");
static_assert(offsetof(MovementArbitrationMaxWeightParameters, _refCount) == 0x08, "MovementArbitrationMaxWeightParameters layout");
