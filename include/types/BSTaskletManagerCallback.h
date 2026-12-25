// BSTaskletManagerCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTaskletManagerCallback.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSTaskletManagerCallback;

struct BSTaskletManagerCallback_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(BSTaskletManagerCallback_vtbl) == 0x10, "BSTaskletManagerCallback vtable");

struct BSTaskletManagerCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTaskletManagerCallback();         // slot 000
    virtual void operator__();                          // slot 001  signature unknown

    // flat union member was: const BSTaskletManagerCallback_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTaskletManagerCallback* Construct(int deferred /* src: GUESS (low) */);          // sub_140ec3900
    SKD_METHOD BSTaskletManagerCallback* DeletingDtor(unsigned flags);       // sub_140ec3dd0
};

static_assert(sizeof(BSTaskletManagerCallback) == 0x8, "BSTaskletManagerCallback layout");
