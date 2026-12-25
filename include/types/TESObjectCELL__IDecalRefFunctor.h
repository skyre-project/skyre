// TESObjectCELL::IDecalRefFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObjectCELL/TESObjectCELL__IDecalRefFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESObjectCELL__IDecalRefFunctor;

struct TESObjectCELL__IDecalRefFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(TESObjectCELL__IDecalRefFunctor_vtbl) == 0x10, "TESObjectCELL__IDecalRefFunctor vtable");

struct TESObjectCELL__IDecalRefFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESObjectCELL__IDecalRefFunctor();  // slot 000
    virtual void operator__();                          // slot 001  signature unknown

    // flat union member was: const TESObjectCELL__IDecalRefFunctor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESObjectCELL__IDecalRefFunctor* Destruct_1402d3990(char flags /* src: GUESS (high) */); // sub_1402d3990
    SKD_METHOD int sub_1402bfcc0(unsigned* handle /* src: GUESS (high) passed to GetSmartPointer */); // sub_1402bfcc0
};

static_assert(sizeof(TESObjectCELL__IDecalRefFunctor) == 0x8, "TESObjectCELL__IDecalRefFunctor layout");
