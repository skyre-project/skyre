// bhkTaskletManagerCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkTaskletManagerCallback.cpp;
// keep it in step with the class file.
// REAL BASES: BSTaskletManagerCallback at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTaskletManagerCallback=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTaskletManagerCallback.h"

struct bhkTaskletManagerCallback;

struct bhkTaskletManagerCallback_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(bhkTaskletManagerCallback_vtbl) == 0x10, "bhkTaskletManagerCallback vtable");

struct bhkTaskletManagerCallback : public BSTaskletManagerCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkTaskletManagerCallback();        // slot 000

    // flat union member was: const bhkTaskletManagerCallback_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkTaskletManagerCallback* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_141048660
};

static_assert(sizeof(bhkTaskletManagerCallback) == 0x8, "bhkTaskletManagerCallback layout");
