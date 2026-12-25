// name: BSTArrayBase::Grow  // src: GUESS (confidence: medium) (builds allocator functor over self, passes self+0x18 size and self+0x10 capacity to ReserveSlot)
// Thunk: calls sub_140ce0a20 with an allocator functor (vtable 0x1417efb40), this+0x18, this+0x10 count, and 8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctorSlot {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned sub_1402fe3c0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorSlot functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.arr = self;  // functor+8 = the array (retail: the first argument)
        // Size and capacity are read from the array header; the trailing 8 is the element size.
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
