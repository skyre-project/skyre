// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (builds a scrap-allocator functor and forwards self+0x10/0x18 to the ReserveSlot callee with item siz)
// sub_1403df3c0: builds a BSScrapArrayAllocator functor on the stack and forwards to sub_140ce0a20 (array init from a1+0x10/0x18).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapAllocFunctor {
    void** vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned sub_1403df3c0(clib::BSScrapArray<void>* self /* src: GUESS (low) */) {
    try {
        ScrapAllocFunctor functor;  // src: GUESS (medium) stack allocator functor
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.arr = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
