// name: BSScrapArray::ReserveCapacity  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot with scrap allocator functor on this; capacity at +0x10, size at +0x)
// sub_1404c7a80: builds a BSTArrayAllocatorFunctor<BSScrapArrayAllocator> on the stack and calls sub_140ce0a20 with this+0x18 / this+0x10 / cap 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417efb40[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, struct IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;
};
}

extern "C" unsigned sub_1404c7a80(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (medium) (allocator functor passed to ReserveSlot)
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.arr = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size, (IAllocatorFunctor*)&f,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
