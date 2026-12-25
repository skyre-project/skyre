// BGSNamedNodeAttach::ActionPolicy -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSNamedNodeAttach/BGSNamedNodeAttach__ActionPolicy.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSNamedNodeAttach__ActionPolicy;

struct BGSNamedNodeAttach__ActionPolicy_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Process;  // src: LE_MAP
};
static_assert(sizeof(BGSNamedNodeAttach__ActionPolicy_vtbl) == 0x10, "BGSNamedNodeAttach__ActionPolicy vtable");

struct BGSNamedNodeAttach__ActionPolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSNamedNodeAttach__ActionPolicy(); // slot 000
    virtual void Process();                             // slot 001  signature unknown

    // flat union member was: const BGSNamedNodeAttach__ActionPolicy_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct_1401f7bf0(char freeMemory /* src: GUESS (medium) */); // sub_1401f7bf0
};

static_assert(sizeof(BGSNamedNodeAttach__ActionPolicy) == 0x8, "BGSNamedNodeAttach__ActionPolicy layout");
