// name: BSTArray::GrowCapacity  // src: GUESS (confidence: medium) (builds allocator functor on array, passes current capacity to ReserveSlot with element size 8)
// sub_1403df380: builds a BSTArrayAllocatorFunctor {vtbl, owner=a1} and calls sub_140ce0a20(a1+0x10, &functor, a1->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorObj {
    void* vt;
    char* owner;
};
}

extern "C" __int64 sub_1403df380(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctorObj functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = (char*)arr;
        // The size field sits at +0x10; the allocator gets the array's current capacity.
        return BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
