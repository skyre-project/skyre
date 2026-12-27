// IMovementSetPlayerControls -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementSetPlayerControls.cpp;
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

struct IMovementSetPlayerControls;

struct IMovementSetPlayerControls_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetDampenTime;  // src: LE_MAP
    /* 002 */ void* SetFreezeDirectionOnLargeDelta;  // src: LE_MAP
    /* 003 */ void* SetInputType;  // src: LE_MAP
};
static_assert(sizeof(IMovementSetPlayerControls_vtbl) == 0x20, "IMovementSetPlayerControls vtable");

struct IMovementSetPlayerControls : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementSetPlayerControls();       // slot 000
    virtual void SetDampenTime();                       // slot 001  signature unknown
    virtual void SetFreezeDirectionOnLargeDelta();      // slot 002  signature unknown
    virtual void SetInputType();                        // slot 003  signature unknown

    // flat union member was: const IMovementSetPlayerControls_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementSetPlayerControls* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407a4d50
};

static_assert(sizeof(IMovementSetPlayerControls) == 0x8, "IMovementSetPlayerControls layout");
