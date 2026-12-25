// name: ReserveOwnedArraySlot  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot on self+0x18 with capacity self+0x10; owner class unknown)
// sub_14106a1d0: build stack BSTArrayAllocatorFunctor over self and call sub_140ce0a20(&self->+0x18, functor, self->+0x10, 8) under an EH scope.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapAllocFunctor {
    void* vt;  // src: GUESS (medium) (vtable pointer set from DAT_1417efb40)
    char* owner;  // src: GUESS (medium) (the object passed as self)
};
}

extern "C" unsigned sub_14106a1d0(clib::BSScrapArray<void>* self /* src: GUESS (high) */) {
    try {
        ScrapAllocFunctor allocFunctor;  // src: GUESS (medium) (stack allocator passed to BSTArrayBase::ReserveSlot)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
