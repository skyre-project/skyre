// name: BSTArray::Grow  // src: GUESS (confidence: medium) (builds a stack allocator functor from self and forwards to BSTArrayBase::ReserveSlot with capacity)
// BSTArray<T> grow thunk: builds BSTArrayAllocatorFunctor on stack and calls sub_140ce0a20(&self->+0x10, functor, self->+8, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_140fdb270(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        AllocFunctorLocal allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
