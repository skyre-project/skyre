// BGSMultiTechniqueAttach::DetachPolicy -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSMultiTechniqueAttach/BGSMultiTechniqueAttach__DetachPolicy.cpp;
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

struct BGSMultiTechniqueAttach__DetachPolicy;

struct BSAttachTechniques__AttachTechniqueInput;  // classhdr: method type
struct BGSMultiTechniqueAttach__DetachPolicy_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Process;  // src: LE_MAP
};
static_assert(sizeof(BGSMultiTechniqueAttach__DetachPolicy_vtbl) == 0x10, "BGSMultiTechniqueAttach__DetachPolicy vtable");

struct BGSMultiTechniqueAttach__DetachPolicy : public BGSMultiTechniqueAttach__ActionPolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSMultiTechniqueAttach__DetachPolicy(); // slot 000
    virtual void Process() override;                    // slot 001  retail: sub_1401f8660

    // flat union member was: const BGSMultiTechniqueAttach__DetachPolicy_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSMultiTechniqueAttach__DetachPolicy* Destruct_1401f7f00(char flags /* src: GUESS (medium) */); // sub_1401f7f00
    SKD_METHOD unsigned int RefreshAttachedNodes(void** holderRef /* src: GUESS (medium) */, BSAttachTechniques__AttachTechniqueInput* self /* src: GUESS (high) */); // sub_1401f8660
};

static_assert(sizeof(BGSMultiTechniqueAttach__DetachPolicy) == 0x8, "BGSMultiTechniqueAttach__DetachPolicy layout");
