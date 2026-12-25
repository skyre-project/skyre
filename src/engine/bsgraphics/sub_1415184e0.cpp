// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds a scrap-allocator functor over self, forwards self+0x10 cap and self+0x18 size to the Reserve)
// sub_1415184e0: builds a BSScrapArrayAllocator functor on the stack and forwards to sub_140ce0a20 with this+0x18, this+0x10 cap, and arg 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
namespace {
struct Functor {
    void** vt;
    void* arr;
};
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

extern "C" unsigned sub_1415184e0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    Functor functor;  // src: GUESS (high) (stack functor passed as allocator)
    functor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor.arr = self;  // functor+8 = the array (retail: the first argument)
    try {
        // sub_140ce0a20 is BSTArrayBase::ReserveSlot (known name, comment only)
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
