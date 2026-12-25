// BSScript::IFindBoundObjectFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__IFindBoundObjectFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScript__IFindBoundObjectFunctor;

struct BSScript__IFindBoundObjectFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(BSScript__IFindBoundObjectFunctor_vtbl) == 0x10, "BSScript__IFindBoundObjectFunctor vtable");

struct BSScript__IFindBoundObjectFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__IFindBoundObjectFunctor(); // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const BSScript__IFindBoundObjectFunctor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__IFindBoundObjectFunctor* Destruct_14148d1f0(char flags /* src: GUESS (high) (deleting-dtor bit 0 selects free) */); // sub_14148d1f0
};

static_assert(sizeof(BSScript__IFindBoundObjectFunctor) == 0x8, "BSScript__IFindBoundObjectFunctor layout");
