// ?A0x75fc35b2::MovementControllerAIAdapter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: IMovementControllerNPCFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMovementControllerNPCFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMovementControllerNPCFunctor.h"

struct _A0x75fc35b2__MovementControllerAIAdapter;

struct _A0x75fc35b2__MovementControllerAIAdapter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(_A0x75fc35b2__MovementControllerAIAdapter_vtbl) == 0x10, "_A0x75fc35b2__MovementControllerAIAdapter vtable");

struct _A0x75fc35b2__MovementControllerAIAdapter : public IMovementControllerNPCFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x75fc35b2__MovementControllerAIAdapter(); // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_14078ba10

    // flat union member was: const _A0x75fc35b2__MovementControllerAIAdapter_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x75fc35b2__MovementControllerAIAdapter) == 0x8, "_A0x75fc35b2__MovementControllerAIAdapter layout");
