// IMovementSetSprinting -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementSetSprinting.cpp;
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

struct IMovementSetSprinting;

struct IMovementSetSprinting_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetSprinting;  // src: LE_MAP
    /* 002 */ void* GetWantSprinting;  // src: LE_MAP
};
static_assert(sizeof(IMovementSetSprinting_vtbl) == 0x18, "IMovementSetSprinting vtable");

struct IMovementSetSprinting : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementSetSprinting();            // slot 000
    virtual void SetSprinting();                        // slot 001  signature unknown
    virtual void GetWantSprinting();                    // slot 002  signature unknown

    // flat union member was: const IMovementSetSprinting_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementSetSprinting* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407a63f0
    static __declspec(noinline) void* QClassType();               // sub_14079ad20
};

static_assert(sizeof(IMovementSetSprinting) == 0x8, "IMovementSetSprinting layout");
