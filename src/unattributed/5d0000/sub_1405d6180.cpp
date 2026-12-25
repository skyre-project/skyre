// name: BSScrapArray::ReserveCapacity  // src: GUESS (confidence: low) (builds BSScrapArrayAllocator functor, passes capacity from +0x10 to ReserveSlot on +0x18)
// sub_1405d6180: cloned from sub_14011afa0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1405d6180: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on a1's array at +0x18.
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

extern "C" unsigned sub_1405d6180(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator = {(void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, (void*)self};  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&self->size, &allocator,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
