// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds a heap allocator functor over the array, forwards capacity and size slot to ReserveSlot)
// Builds a BSTArray heap-allocator functor on the stack and forwards to sub_140ce0a20.
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;
    void* owner;
};
}

extern "C" unsigned sub_1401b4a40(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
