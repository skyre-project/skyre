// BGSAttachTechniquesUtil::AttachTechniquesFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSAttachTechniquesUtil__AttachTechniquesFunctor.cpp;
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

struct BGSAttachTechniquesUtil__AttachTechniquesFunctor;

struct BGSNamedNodeAttach;  // classhdr: method type
struct BGSAttachTechniquesUtil__AttachTechniquesFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(BGSAttachTechniquesUtil__AttachTechniquesFunctor_vtbl) == 0x10, "BGSAttachTechniquesUtil__AttachTechniquesFunctor vtable");

struct BGSAttachTechniquesUtil__AttachTechniquesFunctor : public BGSAttachTechniquesUtil__ProcessTechniquesFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSAttachTechniquesUtil__AttachTechniquesFunctor(); // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_1401f7b50

    // flat union member was: const BGSAttachTechniquesUtil__AttachTechniquesFunctor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char sub_1401f7b50(void*, BGSNamedNodeAttach* self /* src: GUESS (high) */); // sub_1401f7b50
    SKD_METHOD BGSAttachTechniquesUtil__AttachTechniquesFunctor* Destruct_1401f7cb0(char flags /* src: GUESS (medium) */); // sub_1401f7cb0
};

static_assert(sizeof(BGSAttachTechniquesUtil__AttachTechniquesFunctor) == 0x8, "BGSAttachTechniquesUtil__AttachTechniquesFunctor layout");
