// name: BSTArray_ReserveHeap  // src: GUESS (confidence: medium) (builds an allocator functor over the array, forwards to BSTArrayBase::ReserveSlot with capacity and )
// sub_14098c590: BSTArray heap-allocator forwarder -> sub_140ce0a20(this+0x10, &functor, this->cap, 8)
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

extern "C" unsigned sub_14098c590(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorObj functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size,
                                             &functor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
