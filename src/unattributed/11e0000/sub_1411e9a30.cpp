// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds BSScrapArrayAllocator functor over self, passes self+0x10 capacity to BSTArrayBase::ReserveSl)
// Builds a BSScrapArrayAllocator functor over `self` and calls sub_140ce0a20 with (self+0x18, functor, self+0x10 cap, 0x20).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Fn {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1411e9a30(clib::BSScrapArray<void>* self /* src: GUESS (low) */) {
    try {
        Fn functor;  // src: GUESS (medium) (allocator functor passed to ReserveSlot)
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 0x20);
    } catch (...) {
        throw;
    }
}
