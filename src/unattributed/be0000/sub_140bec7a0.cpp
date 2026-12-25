// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor pointing at array, forwards size field and capacity to ReserveSlot)
// sub_140bec7a0: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 on this+0x10.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorL {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_140bec7a0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctorL functor;  // src: GUESS (medium)
        // vt is the allocator functor vtable; owner points back at the array.
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
