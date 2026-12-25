// name: BSTArrayBase::ReserveSlotThunk  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards self+0x10 and capacity to BSTArrayBase::ReserveSlot)
// Thunk: builds BSTArrayAllocatorFunctor on stack and forwards to sub_140ce0a20 with a1+0x10 / a1+8 / 0x10.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctorObj {
    void** vt;  // src: GUESS (medium) (functor vtable pointer)
    char* self;  // src: GUESS (medium) (array object the functor refers to)
};
}

extern "C" unsigned sub_14044d380(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorObj functor;  // src: GUESS (high) (BSTArrayAllocatorFunctor)
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
