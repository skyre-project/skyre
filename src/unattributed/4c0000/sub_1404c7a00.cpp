// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (builds allocator functor with array ptr, forwards to BSTArrayBase::ReserveSlot with capacity field)
// Builds a BSScrapArrayAllocator functor on the stack and forwards to sub_140ce0a20(self+0x18, &allocator, self->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" __int64 sub_1404c7a00(clib::BSScrapArray<void>* self /* src: GUESS (high) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (high)
        allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.arr = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
