// name: BSScrapArray_ReserveCapacity  // src: GUESS (confidence: low) (builds scrap-allocator functor, forwards this+0x10 capacity and this+0x18 array to ReserveSlot)
// Thunk: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on this+0x18 with capacity this+0x10.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct Ftor {
    void** vt;
    void* self;
};
}

extern "C" long long sub_141216d50(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    Ftor functor;  // src: GUESS (high)
    functor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor.self = self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 0x10u);
    } catch (...) {
        throw;
    }
}
