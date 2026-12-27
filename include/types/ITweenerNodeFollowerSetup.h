// ITweenerNodeFollowerSetup -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ITweenerNodeFollowerSetup.cpp;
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

struct ITweenerNodeFollowerSetup;

struct ITweenerNodeFollowerSetup_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetFollowNode;  // src: LE_MAP
};
static_assert(sizeof(ITweenerNodeFollowerSetup_vtbl) == 0x10, "ITweenerNodeFollowerSetup vtable");

struct ITweenerNodeFollowerSetup : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ITweenerNodeFollowerSetup();        // slot 000
    virtual void SetFollowNode();                       // slot 001  signature unknown

    // flat union member was: const ITweenerNodeFollowerSetup_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ITweenerNodeFollowerSetup* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1407ab9d0
};

static_assert(sizeof(ITweenerNodeFollowerSetup) == 0x8, "ITweenerNodeFollowerSetup layout");
