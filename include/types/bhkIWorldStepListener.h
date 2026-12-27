// bhkIWorldStepListener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkIWorldStepListener.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct bhkIWorldStepListener;

struct bhkIWorldStepListener_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* PhysicsAsyncStepImpl;  // src: LE_MAP
    /* 002 */ void* FinishPhysicsStepImpl;  // src: LE_MAP
};
static_assert(sizeof(bhkIWorldStepListener_vtbl) == 0x18, "bhkIWorldStepListener vtable");

struct bhkIWorldStepListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkIWorldStepListener();            // slot 000
    virtual void PhysicsAsyncStepImpl();                // slot 001  signature unknown
    virtual void FinishPhysicsStepImpl();               // slot 002  signature unknown

    // flat union member was: const bhkIWorldStepListener_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkIWorldStepListener* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140bc9700
};

static_assert(sizeof(bhkIWorldStepListener) == 0x8, "bhkIWorldStepListener layout");
