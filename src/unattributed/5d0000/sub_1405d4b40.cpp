// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds heap allocator functor on array and forwards capacity to ReserveSlot with element size 8)
// sub_1405d4b40: builds a stack BSTArrayHeapAllocator functor on a1 and calls sub_140ce0a20(a1+0x10, &functor, a1->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFn {
    void* vt;
    void* self;
};
}

extern "C" __int64 sub_1405d4b40(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFn allocFn;  // src: GUESS (medium) stack allocator functor for the array
    try {
        allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn.self = array;
        return BSTArrayBase_AddUninitialized((unsigned*)((__int64)array + 0x10), &allocFn, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
