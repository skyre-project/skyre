// BSScript___A0x5199d9ee__VMTypeResolveFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript___A0x5199d9ee__VMTypeResolveFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSScript___A0x5199d9ee__VMTypeResolveFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript___A0x5199d9ee__VMTypeResolveFunctor(); // slot 000 (no vtable struct)

    void* unk08;                              // 08

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int ResolveTypeName(const char** typeName /* src: GUESS (high) */, uint64_t* outType /* src: GUESS (high) */); // sub_1414a0d80
    SKD_METHOD void* ScalarDeletingDestructor(unsigned int flags /* src: GUESS (low) */); // sub_1414a1560
};

static_assert(sizeof(BSScript___A0x5199d9ee__VMTypeResolveFunctor) == 0x10, "BSScript___A0x5199d9ee__VMTypeResolveFunctor layout");
static_assert(offsetof(BSScript___A0x5199d9ee__VMTypeResolveFunctor, unk08) == 0x08, "BSScript___A0x5199d9ee__VMTypeResolveFunctor layout");
