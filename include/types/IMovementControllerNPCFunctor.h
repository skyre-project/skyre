// IMovementControllerNPCFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementControllerNPCFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IMovementControllerNPCFunctor;

struct IMovementControllerNPCFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(IMovementControllerNPCFunctor_vtbl) == 0x10, "IMovementControllerNPCFunctor vtable");

struct IMovementControllerNPCFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementControllerNPCFunctor();    // slot 000
    virtual void operator__();                          // slot 001  signature unknown

    // flat union member was: const IMovementControllerNPCFunctor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementControllerNPCFunctor* DeletingDtor(unsigned int flags /* src: GUESS (low) */);  // sub_1406512c0
};

static_assert(sizeof(IMovementControllerNPCFunctor) == 0x8, "IMovementControllerNPCFunctor layout");
