// name: BSScrapArray::ReserveCapacity  // src: GUESS (confidence: medium) (builds BSScrapArrayAllocator functor, calls ReserveSlot on self+0x18 with self+0x10 capacity)
// sub_1403cc1c0: cloned from sub_14011afa0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403cc1c0: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on a1's array at +0x18.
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

extern "C" unsigned sub_1403cc1c0(clib::BSScrapArray<void>* self /* src: GUESS (high) */) {
    try {
        AllocFunctor functor = {(void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, (void*)self};  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
