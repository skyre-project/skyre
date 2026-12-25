// name: BSScrapArray::ReserveFromCapacity  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot, passes owner+0x10 capacity and a scrap-allocator functor)
// sub_14116cbd0: cloned from sub_14011afa0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14116cbd0: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on a1's array at +0x18.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {  // src: GUESS (low)
    void** vt;  // src: GUESS (medium)
    void* self;  // src: GUESS (medium)
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14116cbd0(clib::BSScrapArray<void>* owner /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocFunctor = {(void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, (void*)owner};  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&owner->size, &allocFunctor,
                                             owner->capacity, 8);
    } catch (...) {
        throw;
    }
}
