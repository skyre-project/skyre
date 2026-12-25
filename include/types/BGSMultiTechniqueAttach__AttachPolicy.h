// BGSMultiTechniqueAttach::AttachPolicy -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSMultiTechniqueAttach/BGSMultiTechniqueAttach__AttachPolicy.cpp;
// keep it in step with the class file.
// REAL BASES: BGSMultiTechniqueAttach__ActionPolicy at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSMultiTechniqueAttach__ActionPolicy=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSMultiTechniqueAttach__ActionPolicy.h"

struct BGSMultiTechniqueAttach__AttachPolicy;

struct BGSMultiTechniqueAttach;  // classhdr: method type
struct Struct_1401f8320;  // classhdr: method type
struct BGSMultiTechniqueAttach__AttachPolicy_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Process;  // src: LE_MAP
};
static_assert(sizeof(BGSMultiTechniqueAttach__AttachPolicy_vtbl) == 0x10, "BGSMultiTechniqueAttach__AttachPolicy vtable");

struct BGSMultiTechniqueAttach__AttachPolicy : public BGSMultiTechniqueAttach__ActionPolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSMultiTechniqueAttach__AttachPolicy(); // slot 000
    virtual void Process() override;                    // slot 001  retail: sub_1401f8320

    // flat union member was: const BGSMultiTechniqueAttach__AttachPolicy_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSMultiTechniqueAttach* Destruct_1401f7c50(char deleteFlags /* src: GUESS (medium) */); // sub_1401f7c50
    SKD_METHOD bool Attach(char** arpAttachObjsA /* name src: FO4_PDB */, Struct_1401f8320* arData /* name src: FO4_PDB */); // sub_1401f8320
};

static_assert(sizeof(BGSMultiTechniqueAttach__AttachPolicy) == 0x8, "BGSMultiTechniqueAttach__AttachPolicy layout");
