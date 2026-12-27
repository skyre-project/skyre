// IBSAnimNoteReceiver -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IBSAnimNoteReceiver.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IBSAnimNoteReceiver;

struct IBSAnimNoteReceiver_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Update;  // src: LE_MAP
};
static_assert(sizeof(IBSAnimNoteReceiver_vtbl) == 0x10, "IBSAnimNoteReceiver vtable");

struct IBSAnimNoteReceiver {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IBSAnimNoteReceiver();              // slot 000
    virtual void Update();                              // slot 001  signature unknown

    // flat union member was: const IBSAnimNoteReceiver_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IBSAnimNoteReceiver* DeletingDtor(unsigned int flags /* src: GUESS (high) */);  // sub_140221550
};

static_assert(sizeof(IBSAnimNoteReceiver) == 0x8, "IBSAnimNoteReceiver layout");
