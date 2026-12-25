// name: ReserveArrayStorage  // src: GUESS (confidence: low) (builds a BSScrapArrayAllocator functor and forwards owner's array +0x18, cap +0x10 to ReserveSlot wi)
// sub_140be4150: cloned from sub_14011afa0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140be4150: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on a1's array at +0x18.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;  // src: GUESS (low)
    void* self;  // src: GUESS (low)
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140be4150(clib::BSScrapArray<void>* owner /* src: GUESS (low) */) {
    try {
        AllocFunctor allocFunctor = {(void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, (void*)owner};  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&owner->size, &allocFunctor,
                                             owner->capacity, 8);
    } catch (...) {
        throw;
    }
}
