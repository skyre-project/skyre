// BSScript::IForEachScriptObjectFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__IForEachScriptObjectFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScript__IForEachScriptObjectFunctor;

struct BSScript__IForEachScriptObjectFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(BSScript__IForEachScriptObjectFunctor_vtbl) == 0x10, "BSScript__IForEachScriptObjectFunctor vtable");

struct BSScript__IForEachScriptObjectFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__IForEachScriptObjectFunctor(); // slot 000
    virtual void operator__();                          // slot 001  signature unknown

    // flat union member was: const BSScript__IForEachScriptObjectFunctor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__IForEachScriptObjectFunctor* Destruct_1403405b0(unsigned int shouldFree /* src: GUESS (high) */); // sub_1403405b0
};

static_assert(sizeof(BSScript__IForEachScriptObjectFunctor) == 0x8, "BSScript__IForEachScriptObjectFunctor layout");
