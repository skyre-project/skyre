// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds heap allocator functor over array, forwards capacity and element size 8 to ReserveSlot)
// sub_140956930: builds a stack BSTArrayHeapAllocator functor (vtbl 0x1417e16e8, owner a1) and calls sub_140ce0a20(a1+0x10, &f, *(uint*)(a1+8), 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (medium) array size slot */, void* alloc /* src: GUESS (medium) allocator functor */, unsigned int cap /* src: GUESS (medium) requested capacity */, unsigned int arg /* src: GUESS (medium) element size */);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium) allocator vtable
    void* owner;  // src: GUESS (medium) array the allocator serves
};
}

extern "C" __int64 sub_140956930(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (high) stack functor passed by address
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = array;
        return BSTArrayBase_AddUninitialized((unsigned*)((__int64)array + 0x10), &allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
