// BGSNamedNodeAttach::AttachPolicy -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSNamedNodeAttach/BGSNamedNodeAttach__AttachPolicy.cpp;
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

struct BGSNamedNodeAttach__AttachPolicy;

struct BSAttachTechniques__AttachTechniqueInput;  // classhdr: method type
struct BGSNamedNodeAttach__AttachPolicy_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Process;  // src: LE_MAP
};
static_assert(sizeof(BGSNamedNodeAttach__AttachPolicy_vtbl) == 0x10, "BGSNamedNodeAttach__AttachPolicy vtable");

struct BGSNamedNodeAttach__AttachPolicy : public BGSNamedNodeAttach__ActionPolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSNamedNodeAttach__AttachPolicy(); // slot 000
    virtual void Process() override;                    // slot 001  retail: sub_1401f8540

    // flat union member was: const BGSNamedNodeAttach__AttachPolicy_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSNamedNodeAttach__AttachPolicy* Destruct_1401f7c80(char freeFlags /* src: GUESS (medium) */); // sub_1401f7c80
    SKD_METHOD char AttachToNamedNode(BSAttachTechniques__AttachTechniqueInput* arData /* name src: FO4_PDB */); // sub_1401f8540
};

static_assert(sizeof(BGSNamedNodeAttach__AttachPolicy) == 0x8, "BGSNamedNodeAttach__AttachPolicy layout");
