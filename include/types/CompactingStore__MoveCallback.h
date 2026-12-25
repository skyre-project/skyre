// CompactingStore::MoveCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsplatform/CompactingStore/CompactingStore__MoveCallback.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct CompactingStore__MoveCallback;

struct CompactingStore__MoveCallback_vtbl {
    /* 000 */ void* operator__;  // src: LE_MAP
    /* 001 */ void* vf1;
};
static_assert(sizeof(CompactingStore__MoveCallback_vtbl) == 0x10, "CompactingStore__MoveCallback vtable");

struct CompactingStore__MoveCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CompactingStore__MoveCallback();    // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const CompactingStore__MoveCallback_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CompactingStore__MoveCallback* Destruct_140ce4720(unsigned char flags); // sub_140ce4720
};

static_assert(sizeof(CompactingStore__MoveCallback) == 0x8, "CompactingStore__MoveCallback layout");
