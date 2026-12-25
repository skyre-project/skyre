// BGSAttachTechniquesUtil::ProcessTechniquesFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSAttachTechniquesUtil__ProcessTechniquesFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSAttachTechniquesUtil__ProcessTechniquesFunctor;

struct BGSAttachTechniquesUtil__ProcessTechniquesFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(BGSAttachTechniquesUtil__ProcessTechniquesFunctor_vtbl) == 0x10, "BGSAttachTechniquesUtil__ProcessTechniquesFunctor vtable");

struct BGSAttachTechniquesUtil__ProcessTechniquesFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSAttachTechniquesUtil__ProcessTechniquesFunctor(); // slot 000
    virtual void operator__();                          // slot 001  signature unknown

    // flat union member was: const BGSAttachTechniquesUtil__ProcessTechniquesFunctor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSAttachTechniquesUtil__ProcessTechniquesFunctor* Destruct_1401f7fc0(char flags /* src: GUESS (medium) */); // sub_1401f7fc0
};

static_assert(sizeof(BGSAttachTechniquesUtil__ProcessTechniquesFunctor) == 0x8, "BGSAttachTechniquesUtil__ProcessTechniquesFunctor layout");
