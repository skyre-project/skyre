// BSSystemFileAsyncFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsmain/BSSystemFileAsyncFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSSystemFileAsyncFunctor;

struct BSSystemFileAsyncFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Call;  // src: FO4_PDB
};
static_assert(sizeof(BSSystemFileAsyncFunctor_vtbl) == 0x10, "BSSystemFileAsyncFunctor vtable");

struct BSSystemFileAsyncFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSystemFileAsyncFunctor();         // slot 000
    virtual void Call();                                // slot 001  signature unknown

    // flat union member was: const BSSystemFileAsyncFunctor_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSSystemFileAsyncFunctor* DeletingDtor(unsigned flags /* src: GUESS (medium) */);       // sub_140ec0160
    SKD_METHOD bool Wait(bool abBlock /* name src: FO4_PDB */); // sub_140ec09d0
    SKD_METHOD long long ExecuteUserCB();               // sub_140ec09a0
};

static_assert(sizeof(BSSystemFileAsyncFunctor) == 0x8, "BSSystemFileAsyncFunctor layout");
