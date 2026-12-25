// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over array `a1`, forwards `a1->capacity` and element size 8 to BSTArrayBase)
// sub_1402f9c30: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(a1+0x10, &functor, *(u32*)(a1+8), 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorObj {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1402f9c30(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        // Functor carries the vtable and the owning array for the allocator callback.
        AllocFunctorObj allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = array;
        // +0x10 is the array's storage slot passed to BSTArrayBase::ReserveSlot.
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &allocator,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
