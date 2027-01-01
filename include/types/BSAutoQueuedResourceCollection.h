// BSAutoQueuedResourceCollection -- layout inferred: the class TEMPLATE BSAutoQueuedResourceCollection<...>, 5
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsmain/BSAutoQueuedResourceCollection/BSAutoQueuedResourceCollection.cpp, src/engine/bsmain/BSAutoQueuedResourceCollection/BSAutoQueuedResourceCollection_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSAutoQueuedResourceCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSAutoQueuedResourceCollection();   // slot 000 (no vtable struct)

    void* queuedHandles;                      // 08  // src: GUESS (confidence: medium) (destructors queue and release it; vtables name the held QueuedHandles types)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_TESModelAndAnimationHandles(); // sub_140151fc0
    SKD_METHOD BSAutoQueuedResourceCollection* DeletingDtor_TESModelAndAnimationHandles(unsigned int freeFlags /* src: GUESS (medium) */); // sub_140152470
    SKD_METHOD void Destruct_14019a840();               // sub_14019a840
    SKD_METHOD BSAutoQueuedResourceCollection* DeletingDtor_14019bab0(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_14019bab0
    __declspec(noinline) void Destruct_TESQueuedHandles();        // sub_1401ae530
    SKD_METHOD BSAutoQueuedResourceCollection* DeletingDtor_TESQueuedHandles(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_1401b4420
    __declspec(noinline) void Destruct_1401ec190();               // sub_1401ec190
    __declspec(noinline) BSAutoQueuedResourceCollection* DeletingDtor_1401ec2d0(unsigned int flags); // sub_1401ec2d0
    __declspec(noinline) __int64 Destruct_1404346e0();            // sub_1404346e0
    __declspec(noinline) BSAutoQueuedResourceCollection* DeletingDtor_140434940(unsigned int flags /* src: GUESS (medium) */); // sub_140434940
    SKD_METHOD void* sub_14019b980();                   // sub_14019b980
};

static_assert(sizeof(BSAutoQueuedResourceCollection) == 0x10, "BSAutoQueuedResourceCollection layout");
static_assert(offsetof(BSAutoQueuedResourceCollection, queuedHandles) == 0x08, "BSAutoQueuedResourceCollection layout");
