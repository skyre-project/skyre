// name: BSTArray::GrowToCapacity  // src: GUESS (confidence: low) (builds an allocator functor over self, passes self+0x10 capacity and self+0x18 size to ReserveSlot)
// Wrapper: builds a stack BSTArrayAllocatorFunctor and forwards a1+0x18 / [a1+0x10] / 0x10 to sub_140ce0a20.
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned sub_140c40ac0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (high)
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.arr = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size, &f,
                                             self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
