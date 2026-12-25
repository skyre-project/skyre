// bhkOnExitCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkOnExitCallback.cpp;
// keep it in step with the class file.
// REAL BASES: bhkTaskletManagerCallback at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkTaskletManagerCallback=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkTaskletManagerCallback.h"

struct bhkOnExitCallback;

struct bhkOnExitCallback_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(bhkOnExitCallback_vtbl) == 0x10, "bhkOnExitCallback vtable");

struct bhkOnExitCallback : public bhkTaskletManagerCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkOnExitCallback();                // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_1410487f0

    // flat union member was: const bhkOnExitCallback_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void operator()();                       // sub_1410487f0
    SKD_METHOD bhkOnExitCallback* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1410488a0
};

static_assert(sizeof(bhkOnExitCallback) == 0x8, "bhkOnExitCallback layout");
