// BGSAttachTechniquesUtil::DetachTechniquesFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSAttachTechniquesUtil__DetachTechniquesFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: BGSAttachTechniquesUtil__ProcessTechniquesFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSAttachTechniquesUtil__ProcessTechniquesFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSAttachTechniquesUtil__ProcessTechniquesFunctor.h"

struct BGSAttachTechniquesUtil__DetachTechniquesFunctor;

struct BGSAttachTechniquesUtil__DetachTechniquesFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(BGSAttachTechniquesUtil__DetachTechniquesFunctor_vtbl) == 0x10, "BGSAttachTechniquesUtil__DetachTechniquesFunctor vtable");

struct RefAttachTechniqueInput;  // classhdr: method type
struct BGSNamedNodeAttach;  // classhdr: method type
struct BGSAttachTechniquesUtil__DetachTechniquesFunctor : public BGSAttachTechniquesUtil__ProcessTechniquesFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSAttachTechniquesUtil__DetachTechniquesFunctor(); // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_1401f7b70

    // flat union member was: const BGSAttachTechniquesUtil__DetachTechniquesFunctor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSAttachTechniquesUtil__DetachTechniquesFunctor* sub_1401f7f60(char flags /* src: GUESS (medium) */); // sub_1401f7f60
    SKD_METHOD bool sub_1401f7b70(RefAttachTechniqueInput* refAttachTechniqueInput, BGSNamedNodeAttach* namedNodeAttach); // sub_1401f7b70
};

static_assert(sizeof(BGSAttachTechniquesUtil__DetachTechniquesFunctor) == 0x8, "BGSAttachTechniquesUtil__DetachTechniquesFunctor layout");
