// name: TESForm::ReserveArrayStorage  // src: GUESS (confidence: low) (builds scrap-allocator functor on stack, calls ReserveSlot on this+0x18 using this+0x10 as capacity)
// sub_1401d85a0: builds BSScrapArrayAllocator functor on stack and calls sub_140ce0a20 on this+0x18.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct Functor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1401d85a0(clib::BSScrapArray<void>* self /* src: GUESS (high) */) {
    Functor scrapAllocator;  // src: GUESS (medium) (allocator functor passed to ReserveSlot)
    scrapAllocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    scrapAllocator.owner = self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &scrapAllocator, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
