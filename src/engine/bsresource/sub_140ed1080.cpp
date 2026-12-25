// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds heap allocator functor from self, forwards capacity and size field to ReserveSlot)
// sub_140ed1080: builds a stack BSTArrayHeapAllocator functor and forwards to sub_140ce0a20 with this+0x10 / this+8 / 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_140ed1080(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium) stack functor passed to the array helper
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
