// IMovementQueryFlight -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementQueryFlight.cpp;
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

struct IMovementQueryFlight;

struct IMovementQueryFlight_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(IMovementQueryFlight_vtbl) == 0x8, "IMovementQueryFlight vtable");

struct IMovementQueryFlight : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementQueryFlight();             // slot 000

    // flat union member was: const IMovementQueryFlight_vtbl* vtbl;        // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementQueryFlight* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1412296a0
};

static_assert(sizeof(IMovementQueryFlight) == 0x8, "IMovementQueryFlight layout");
