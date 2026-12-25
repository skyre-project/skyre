// name: BSTArray::Push  // src: GUESS (confidence: medium) (grows array via BSTArrayBase::ReserveSlot, then stores item at returned index)
// sub_1404322e0: BSTArray insert-at-index helper; grows via sub_140ce0a20 then stores a2 into data[idx].
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1404322e0_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404322e0_item;

struct IAllocatorFunctor;

namespace {
struct FunctorLocal {
    void* vt;
    void* self;
    ~FunctorLocal() {}
};
}

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1404322e0(clib::BSTArray<void>* arr /* src: GUESS (high) */, Opaque_1404322e0_item* item /* src: GUESS (medium) */) {
    FunctorLocal allocFunctor;  // src: GUESS (medium)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.self = arr;
    unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &allocFunctor,  // src: GUESS (low)
                                                   arr->capacity, 8);  // src: GUESS (medium)
    if (index != 0xFFFFFFFFu)
        ((void**)arr->data)[index] = item;
    return index;  // src: GUESS (low)
}
