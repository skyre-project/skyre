// name: BSTArrayBase::ReserveHeap  // src: GUESS (confidence: medium) (builds a heap-allocator functor over the array and forwards its size and capacity to ReserveSlot wit)
// sub_140bd9da0: builds a BSTArrayHeapAllocator functor on the stack and forwards this+0x10, this->cap, 8 to sub_140ce0a20.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorObj {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned sub_140bd9da0(clib::BSTArray<void>* self) {
    try {
        AllocFunctorObj allocFunctor;  // src: GUESS (medium) (stack functor passed to ReserveSlot)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.arr = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
