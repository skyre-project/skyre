// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds scrap-allocator functor on stack, calls BSTArrayBase::ReserveSlot on self+0x18 with capacity )
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;
    void* owner;
};
}

// Builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on self's array.
extern "C" unsigned sub_140bd9d20(clib::BSScrapArray<void>* self /* src: GUESS (high) */) {
    try {
        AllocFunctor scrapAlloc;  // src: GUESS (medium)
        scrapAlloc.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        scrapAlloc.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &scrapAlloc, self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
