// MovementArbitrationMaxWeightPoint -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementArbitrationMaxWeightPoint.cpp;
// keep it in step with the class file.
// REAL BASES: MovementArbitrationMaxWeight (the family header of MovementArbitrationMaxWeight<NiPoint3>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementArbitrationMaxWeight=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementArbitrationMaxWeight.h"

struct MovementArbitrationMaxWeightPoint;

struct MovementArbitrationMaxWeightPoint_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Arbitrate;  // src: LE_MAP
};
static_assert(sizeof(MovementArbitrationMaxWeightPoint_vtbl) == 0x10, "MovementArbitrationMaxWeightPoint vtable");

struct MovementArbitrationMaxWeightPoint : public MovementArbitrationMaxWeight {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementArbitrationMaxWeightPoint(); // slot 000

    // flat union member was: const MovementArbitrationMaxWeightPoint_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementArbitrationMaxWeightPoint* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411fdbe0
};

static_assert(sizeof(MovementArbitrationMaxWeightPoint) == 0x10, "MovementArbitrationMaxWeightPoint layout");
static_assert(offsetof(MovementArbitrationMaxWeightPoint, _refCount) == 0x08, "MovementArbitrationMaxWeightPoint layout");
