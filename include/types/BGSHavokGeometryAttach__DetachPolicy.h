// BGSHavokGeometryAttach::DetachPolicy -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSHavokGeometryAttach/BGSHavokGeometryAttach__DetachPolicy.cpp;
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

struct BGSHavokGeometryAttach__DetachPolicy;

struct BGSHavokGeometryAttach;  // classhdr: method type
struct Struct_1401f8630;  // classhdr: method type
struct BGSHavokGeometryAttach__DetachPolicy_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Process;  // src: LE_MAP
};
static_assert(sizeof(BGSHavokGeometryAttach__DetachPolicy_vtbl) == 0x10, "BGSHavokGeometryAttach__DetachPolicy vtable");

struct BGSHavokGeometryAttach__DetachPolicy : public BGSHavokGeometryAttach__ActionPolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSHavokGeometryAttach__DetachPolicy(); // slot 000
    virtual void Process() override;                    // slot 001  retail: sub_1401f8630

    // flat union member was: const BGSHavokGeometryAttach__DetachPolicy_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSHavokGeometryAttach* Destruct_1401f7ed0(char flags /* src: GUESS (medium) */); // sub_1401f7ed0
    SKD_METHOD char Detach(Struct_1401f8630* arData /* name src: FO4_PDB */); // sub_1401f8630
};

static_assert(sizeof(BGSHavokGeometryAttach__DetachPolicy) == 0x8, "BGSHavokGeometryAttach__DetachPolicy layout");
