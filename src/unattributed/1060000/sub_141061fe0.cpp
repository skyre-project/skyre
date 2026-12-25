// name: BSTArrayBase::EnsureCapacity  // src: GUESS (confidence: medium) (wraps ReserveSlot, passes size at +0x10, capacity at +8, heap allocator functor)
// sub_141061fe0: BSTArray-style allocator call on this (size at +0x10, cap at +8, heap allocator functor, arg 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
namespace {
struct AllocFunctorObj {
    void* vt;
    void* self;
};
}
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_141061fe0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    AllocFunctorObj functor;  // src: GUESS (medium) allocator functor passed by address
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.self = self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
