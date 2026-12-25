// name: BSTArray::GrowToCapacity  // src: GUESS (confidence: low) (builds allocator functor, forwards self+0x10 and current capacity to ReserveSlot with elem size 8)
// sub_1415143c0: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20(a1+0x10, &f, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1415143c0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    AllocFunctor functor;  // src: GUESS (medium)
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.owner = self;
    try {
        // Reserve path: array storage at self+0x10, current capacity, element size 8.
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
