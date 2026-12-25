// name: BSTArray::GrowForAppend  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot with array's size field, capacity, and element size 8)
// sub_14076a000: builds a BSTArrayAllocatorFunctor {vtbl, a1} on stack and calls sub_140ce0a20(a1+0x10, &f, a1->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int elementSize /* src: GUESS (medium) */);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void** vt;
    void* self;
    __forceinline AllocFunctorLocal(void* s) {
        vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        self = s;
    }
    __forceinline ~AllocFunctorLocal() {}
};
}

extern "C" unsigned long long sub_14076a000(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        // Stack functor handed to the array-grow routine; it refers back to the array.
        AllocFunctorLocal allocator((char*)arr);  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
