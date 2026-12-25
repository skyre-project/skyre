// name: ReserveArrayCapacity  // src: GUESS (confidence: low) (builds scrap-allocator functor, calls BSTArrayBase::ReserveSlot on self+0x18 using capacity at self+)
// sub_1403bb000: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20(a1+0x18, &functor, *(a1+0x10), 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct FunctorSlots {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_1403bb000(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        FunctorSlots functor;  // src: GUESS (medium) allocator functor on the stack
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.self = self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
