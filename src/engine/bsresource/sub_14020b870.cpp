// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds a local allocator functor over the array, passes capacity and element size 8 to ReserveSlot)
// Builds a local allocator functor over this object and forwards to sub_140ce0a20(self+0x10, &functor, self->capacity, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_14020b870(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        AllocFunctorLocal functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
