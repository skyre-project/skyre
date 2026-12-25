// name: BSScrapArray::Grow  // src: GUESS (confidence: medium) (passes self+0x18 and self+0x10 with a grow-allocator functor to ReserveSlot)
// sub_1401c78e0: forwards this+0x18 / this+0x10 to sub_140ce0a20 with a BSScrapArrayAllocator functor
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1401c78e0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (high)
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.arr = self;  // functor+8 = the array (retail: the first argument)
        // self+0x18 is passed by address as the size slot; self+0x10 is read by value as the cap.
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
