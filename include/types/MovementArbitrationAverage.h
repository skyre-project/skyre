// MovementArbitrationAverage -- layout inferred: the class TEMPLATE MovementArbitrationAverage<...>, 1
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementArbitrationAverage.cpp;
// keep it in step with the class file.
// REAL BASES: MovementArbitrationScheme (the family header of MovementArbitrationScheme<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementArbitrationScheme=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementArbitrationScheme.h"

struct MovementArbitrationAverage;

struct MovementArbitrationAverage_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Arbitrate;  // src: LE_MAP
};
static_assert(sizeof(MovementArbitrationAverage_vtbl) == 0x10, "MovementArbitrationAverage vtable");

struct MovementArbitrationAverage : public MovementArbitrationScheme {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementArbitrationAverage();       // slot 000

    // flat union member was: const MovementArbitrationAverage_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementArbitrationAverage* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_1411fda60
    SKD_METHOD char Arbitrate(void* iter /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */);     // sub_1411fdc50
};

static_assert(sizeof(MovementArbitrationAverage) == 0x10, "MovementArbitrationAverage layout");
// inherit.py: sizeof was 0x8, the known prefix; the declared bases end at 0x10
