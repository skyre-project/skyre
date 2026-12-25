// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds scrap-allocator functor over self, passes self+0x10 capacity and self+0x18 size to ReserveSlo)
// sub_1411ef700: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 with this+0x18 / this+0x10 / 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapFunctor {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned sub_1411ef700(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.arr = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
