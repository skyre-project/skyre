// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards this+0x10 and capacity to BSTArrayBase::ReserveSlot)
// sub_1404413a0: builds a BSTArrayAllocatorFunctor {vptr, self} on the stack and calls sub_140ce0a20(this+0x10, &functor, this->+8, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FunctorObj {
    void** vt;
    void* self;
};
}

extern "C" unsigned sub_1404413a0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    FunctorObj functor;  // src: GUESS (medium) allocator functor on the stack
    functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.self = self;
    try {
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &functor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
