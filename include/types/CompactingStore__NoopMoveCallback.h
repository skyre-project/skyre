// CompactingStore::NoopMoveCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsplatform/CompactingStore/CompactingStore__NoopMoveCallback.cpp;
// keep it in step with the class file.
// REAL BASES: CompactingStore__MoveCallback at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CompactingStore__MoveCallback=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CompactingStore__MoveCallback.h"

struct CompactingStore__NoopMoveCallback;

struct CompactingStore__NoopMoveCallback_vtbl {
    /* 000 */ void* operator__;  // src: LE_MAP
    /* 001 */ void* vf1;
};
static_assert(sizeof(CompactingStore__NoopMoveCallback_vtbl) == 0x10, "CompactingStore__NoopMoveCallback vtable");

struct CompactingStore__NoopMoveCallback : public CompactingStore__MoveCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CompactingStore__NoopMoveCallback(); // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_140ce4760

    // flat union member was: const CompactingStore__NoopMoveCallback_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CompactingStore__NoopMoveCallback* Destruct_140ce4760(unsigned char flags); // sub_140ce4760
};

static_assert(sizeof(CompactingStore__NoopMoveCallback) == 0x8, "CompactingStore__NoopMoveCallback layout");
