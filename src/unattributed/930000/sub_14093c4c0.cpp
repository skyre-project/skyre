// name: BSTArray::Grow  // src: GUESS (confidence: medium) (builds heap allocator functor on a1, forwards a1+0x10, capacity, and element size 0x60 to ReserveSlo)
// sub_14093c4c0: builds a stack BSTArrayHeapAllocator functor (owner=self) and forwards to sub_140ce0a20(self+0x10, &functor, self->cap, 0x60).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
    void* pad;
};
}

extern "C" unsigned sub_14093c4c0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium) (heap allocator functor passed to ReserveSlot)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 0x60);
    } catch (...) {
        throw;
    }
}
