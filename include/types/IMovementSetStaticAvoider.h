// IMovementSetStaticAvoider -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementSetStaticAvoider.cpp;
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

struct IMovementSetStaticAvoider;

struct IMovementSetStaticAvoider_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* ResetErrorTracker;  // src: LE_MAP
    /* 002 */ void* SetTriggerPathFailure;  // src: LE_MAP
};
static_assert(sizeof(IMovementSetStaticAvoider_vtbl) == 0x18, "IMovementSetStaticAvoider vtable");

struct IMovementSetStaticAvoider : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementSetStaticAvoider();        // slot 000
    virtual void ResetErrorTracker();                   // slot 001  signature unknown
    virtual void SetTriggerPathFailure();               // slot 002  signature unknown

    // flat union member was: const IMovementSetStaticAvoider_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementSetStaticAvoider* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14121d330
};

static_assert(sizeof(IMovementSetStaticAvoider) == 0x8, "IMovementSetStaticAvoider layout");
