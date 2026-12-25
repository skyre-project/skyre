// name: ReserveArraySlot  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot on owner+0x18 with the owner's capacity at +0x10 and a scrap-allocat)
// sub_14031af10: cloned from sub_14011afa0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14031af10: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on owner's array at +0x18.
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

extern "C" unsigned sub_14031af10(clib::BSScrapArray<void>* owner /* src: GUESS (low) */) {
    try {
        AllocFunctor allocator = {(void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, (void*)owner};  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&owner->size, &allocator,
                                             owner->capacity, 8);
    } catch (...) {
        throw;
    }
}
