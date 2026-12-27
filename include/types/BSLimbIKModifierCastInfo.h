// BSLimbIKModifierCastInfo -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSLimbIKModifierCastInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSLimbIKModifierCastInfo;

struct BSLimbIKModifierCastInfo_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(BSLimbIKModifierCastInfo_vtbl) == 0x8, "BSLimbIKModifierCastInfo vtable");

struct BSLimbIKModifierCastInfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLimbIKModifierCastInfo();         // slot 000

    // flat union member was: const BSLimbIKModifierCastInfo_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLimbIKModifierCastInfo* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140baf170
};

static_assert(sizeof(BSLimbIKModifierCastInfo) == 0x8, "BSLimbIKModifierCastInfo layout");
