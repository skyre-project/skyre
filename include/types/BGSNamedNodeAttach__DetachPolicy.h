// BGSNamedNodeAttach::DetachPolicy -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSNamedNodeAttach/BGSNamedNodeAttach__DetachPolicy.cpp;
// keep it in step with the class file.
// REAL BASES: BGSNamedNodeAttach__ActionPolicy at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSNamedNodeAttach__ActionPolicy=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSNamedNodeAttach__ActionPolicy.h"

struct BGSNamedNodeAttach__DetachPolicy;

struct BGSNamedNodeAttach;  // classhdr: method type
struct BSAttachTechniques__AttachTechniqueInput;  // classhdr: method type
struct BGSNamedNodeAttach__DetachPolicy_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Process;  // src: LE_MAP
};
static_assert(sizeof(BGSNamedNodeAttach__DetachPolicy_vtbl) == 0x10, "BGSNamedNodeAttach__DetachPolicy vtable");

struct BGSNamedNodeAttach__DetachPolicy : public BGSNamedNodeAttach__ActionPolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSNamedNodeAttach__DetachPolicy(); // slot 000
    virtual void Process() override;                    // slot 001  retail: sub_1401f8850

    // flat union member was: const BGSNamedNodeAttach__DetachPolicy_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSNamedNodeAttach* Destruct_1401f7f30(char flags /* src: GUESS (medium) */); // sub_1401f7f30
    SKD_METHOD char DetachArtFromNamedNode(BSAttachTechniques__AttachTechniqueInput* arData /* name src: FO4_PDB */); // sub_1401f8850
};

static_assert(sizeof(BGSNamedNodeAttach__DetachPolicy) == 0x8, "BGSNamedNodeAttach__DetachPolicy layout");
