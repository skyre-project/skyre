// name: TESForm::ReserveArrayCapacity  // src: GUESS (confidence: low) (builds scrap-allocator functor, calls ReserveSlot on self+0x18 using capacity at self+0x10)
// sub_1401f28d0: cloned from sub_14011afa0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1401f28d0: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on a1's array at +0x18.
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

extern "C" unsigned sub_1401f28d0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor f = {(void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, (void*)self};  // src: GUESS (low) stack functor, shape only
        return BSTArrayBase_AddUninitialized(&self->size, &f,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
