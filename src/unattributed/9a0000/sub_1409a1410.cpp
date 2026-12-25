// name: BSScrapArray::Grow  // src: GUESS (confidence: low) (wraps ReserveSlot on self+0x10/+0x18 with an allocator functor over self)
// Calls sub_140ce0a20 with a stack BSScrapArrayAllocator-style functor over the array at self+0x18 (cap at self+0x10, arg 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned sub_1409a1410(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor alloc;  // src: GUESS (low) (stack functor passed to ReserveSlot)
        alloc.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        alloc.arr = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size, &alloc,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
