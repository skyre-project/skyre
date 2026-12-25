// BGSHavokGeometryAttach::ActionPolicy -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSHavokGeometryAttach/BGSHavokGeometryAttach__ActionPolicy.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSHavokGeometryAttach__ActionPolicy;

struct BGSHavokGeometryAttach__ActionPolicy_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Process;  // src: LE_MAP
};
static_assert(sizeof(BGSHavokGeometryAttach__ActionPolicy_vtbl) == 0x10, "BGSHavokGeometryAttach__ActionPolicy vtable");

struct BGSHavokGeometryAttach__ActionPolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSHavokGeometryAttach__ActionPolicy(); // slot 000
    virtual void Process();                             // slot 001  signature unknown

    // flat union member was: const BGSHavokGeometryAttach__ActionPolicy_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSHavokGeometryAttach__ActionPolicy* Destruct_1401f7b90(char flags); // sub_1401f7b90
};

static_assert(sizeof(BGSHavokGeometryAttach__ActionPolicy) == 0x8, "BGSHavokGeometryAttach__ActionPolicy layout");
