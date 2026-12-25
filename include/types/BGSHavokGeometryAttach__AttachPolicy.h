// BGSHavokGeometryAttach::AttachPolicy -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSHavokGeometryAttach/BGSHavokGeometryAttach__AttachPolicy.cpp;
// keep it in step with the class file.
// REAL BASES: BGSHavokGeometryAttach__ActionPolicy at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSHavokGeometryAttach__ActionPolicy=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSHavokGeometryAttach__ActionPolicy.h"

struct BGSHavokGeometryAttach__AttachPolicy;

struct Struct_1401f82e0;  // classhdr: method type
struct Opaque_1401f82e0_extra;  // classhdr: method type
struct BGSHavokGeometryAttach__AttachPolicy_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Process;  // src: LE_MAP
};
static_assert(sizeof(BGSHavokGeometryAttach__AttachPolicy_vtbl) == 0x10, "BGSHavokGeometryAttach__AttachPolicy vtable");

struct BGSHavokGeometryAttach__AttachPolicy : public BGSHavokGeometryAttach__ActionPolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSHavokGeometryAttach__AttachPolicy(); // slot 000
    virtual void Process() override;                    // slot 001  retail: sub_1401f82e0

    // flat union member was: const BGSHavokGeometryAttach__AttachPolicy_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSHavokGeometryAttach__AttachPolicy* Destruct_1401f7c20(char deleteFlags /* src: GUESS (medium) */); // sub_1401f7c20
    SKD_METHOD char AttachGeometry(Struct_1401f82e0* params /* src: GUESS (low) */, Opaque_1401f82e0_extra* extra /* src: GUESS (low) */); // sub_1401f82e0
};

static_assert(sizeof(BGSHavokGeometryAttach__AttachPolicy) == 0x8, "BGSHavokGeometryAttach__AttachPolicy layout");
