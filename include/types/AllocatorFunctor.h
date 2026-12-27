// AllocatorFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/AllocatorFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct AllocatorFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AllocatorFunctor();                 // slot 000 (no vtable struct)

    void* allocator;                          // 08  // src: GUESS (confidence: high) (receiver of BSTAlignedHeapArrayAllocatorBase_Reallocate)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1410ddf00
    SKD_METHOD bool Reallocate(unsigned value /* src: GUESS (low) */, int first /* src: GUESS (low) */, int second /* src: GUESS (low) */, int third /* src: GUESS (low) */, int fourth /* src: GUESS (low) */);    // sub_1410de0f0
};

static_assert(sizeof(AllocatorFunctor) == 0x10, "AllocatorFunctor layout");
static_assert(offsetof(AllocatorFunctor, allocator) == 0x08, "AllocatorFunctor layout");
