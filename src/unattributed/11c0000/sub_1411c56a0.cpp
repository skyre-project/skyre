// name: ReserveScrapArraySlot  // src: GUESS (confidence: low) (builds a scrap-allocator functor and calls BSTArrayBase::ReserveSlot on owner+0x18 using capacity at)
// sub_1411c56a0: cloned from sub_14011afa0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1411c56a0: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on a1's array at +0x18.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;
    void* self;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1411c56a0(clib::BSScrapArray<void>* owner /* src: GUESS (medium) */) {
    try {
        // functor's self points back at the owner whose array is being allocated into
        AllocFunctor f = {(void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, (void*)owner};  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&owner->size, &f,
                                             owner->capacity, 8);
    } catch (...) {
        throw;
    }
}
