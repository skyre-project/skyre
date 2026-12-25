// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds scrap-allocator functor on self, forwards self+0x18 size slot and +0x10 capacity to ReserveSl)
// sub_1404d3cd0: build BSScrapArrayAllocator functor on stack and forward to sub_140ce0a20(a1+0x18, &f, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapArrayFunctor {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_1404d3cd0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapArrayFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.owner = (char*)self;
        // size slot sits at +0x18, capacity at +0x10; arg 8 is the fixed element size
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
