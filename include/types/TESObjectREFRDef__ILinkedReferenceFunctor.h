// TESObjectREFRDef::ILinkedReferenceFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObjectREFRDef__ILinkedReferenceFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESObjectREFRDef__ILinkedReferenceFunctor;

struct TESObjectREFRDef__ILinkedReferenceFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(TESObjectREFRDef__ILinkedReferenceFunctor_vtbl) == 0x10, "TESObjectREFRDef__ILinkedReferenceFunctor vtable");

struct TESObjectREFRDef__ILinkedReferenceFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESObjectREFRDef__ILinkedReferenceFunctor(); // slot 000
    virtual void operator__();                          // slot 001  signature unknown

    // flat union member was: const TESObjectREFRDef__ILinkedReferenceFunctor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESObjectREFRDef__ILinkedReferenceFunctor* Destruct_1402f8f90(char flags /* src: GUESS (medium) */); // sub_1402f8f90
};

static_assert(sizeof(TESObjectREFRDef__ILinkedReferenceFunctor) == 0x8, "TESObjectREFRDef__ILinkedReferenceFunctor layout");
