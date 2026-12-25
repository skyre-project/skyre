// name: BSScrapArray::Insert  // src: GUESS (confidence: medium) (builds allocator functor from self, forwards count/data/capacity at self+0x18/+0x8/+0x10 with index )
// sub_1403cca50: build BSScrapArrayAllocator functor {vtbl, a1} and forward to sub_140ce0ab0 (array insert at index a2, elem size 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctor {
    void* vt;
    void* scrap;
    ~AllocFunctor() {}
};
}

// Functor pairs the allocator vtable with the owning object; insert uses element size 8.
extern "C" bool sub_1403cca50(clib::BSScrapArray<void>* self /* src: GUESS (high) */, unsigned int index /* src: GUESS (medium) */) {
    AllocFunctor functor;  // src: GUESS (high)
    functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor.scrap = self;
    return BSTArrayBase_InsertUninitialized(&self->size, &functor, self->data, self->capacity, index, 8);
}
