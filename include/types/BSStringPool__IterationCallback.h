// BSStringPool::IterationCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSStringPool__IterationCallback.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSStringPool__IterationCallback;

struct BSStringPool__IterationCallback_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(BSStringPool__IterationCallback_vtbl) == 0x18, "BSStringPool__IterationCallback vtable");

struct BSStringPool__IterationCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSStringPool__IterationCallback();  // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown

    // flat union member was: const BSStringPool__IterationCallback_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSStringPool__IterationCallback* Destruct_140eb27a0(char flags /* src: GUESS (medium) */); // sub_140eb27a0
};

static_assert(sizeof(BSStringPool__IterationCallback) == 0x8, "BSStringPool__IterationCallback layout");
