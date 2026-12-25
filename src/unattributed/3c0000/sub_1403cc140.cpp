// name: BSScrapArray::Grow  // src: GUESS (confidence: low) (builds BSScrapArrayAllocator functor, passes self+0x18 size and self+0x10 capacity to ReserveSlot wi)
// sub_1403cc140: cloned from sub_14011afa0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403cc140: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on self's array at +0x18.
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

extern "C" unsigned sub_1403cc140(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocFunctor = {(void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, (void*)self};  // src: GUESS (medium) (functor holding self, passed to ReserveSlot)
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
