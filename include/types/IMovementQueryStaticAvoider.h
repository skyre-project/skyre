// IMovementQueryStaticAvoider -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementQueryStaticAvoider.cpp;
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

struct IMovementQueryStaticAvoider;

struct IMovementQueryStaticAvoider_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetErrorTracker;  // src: LE_MAP
    /* 002 */ void* GetIsBlocked;  // src: LE_MAP
    /* 003 */ void* GetHadTimeToFindErrors;  // src: LE_MAP
};
static_assert(sizeof(IMovementQueryStaticAvoider_vtbl) == 0x20, "IMovementQueryStaticAvoider vtable");

struct IMovementQueryStaticAvoider : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementQueryStaticAvoider();      // slot 000
    virtual void GetErrorTracker();                     // slot 001  signature unknown
    virtual void GetIsBlocked();                        // slot 002  signature unknown
    virtual void GetHadTimeToFindErrors();              // slot 003  signature unknown

    // flat union member was: const IMovementQueryStaticAvoider_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementQueryStaticAvoider* DeletingDtor(unsigned int flags /* src: GUESS (medium) bit0 = free memory */);       // sub_14121d2f0
};

static_assert(sizeof(IMovementQueryStaticAvoider) == 0x8, "IMovementQueryStaticAvoider layout");
