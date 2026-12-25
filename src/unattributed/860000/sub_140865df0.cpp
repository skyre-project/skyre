// name: BSScrapArray::InsertAt  // src: GUESS (confidence: medium) (builds a BSScrapArray allocator functor over self, then forwards count, data, capacity, index and el)
// sub_140865df0: builds a BSScrapArrayAllocator functor over *(this) and calls sub_140ce0ab0(this+0x18, ..., index, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
namespace {
struct AllocFunctor {
    void* vt;
    char* self;
    ~AllocFunctor() {}
};
}
extern "C" char DAT_1417efb40[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

// Builds the allocator functor over the object and forwards to the scrap-array helper.
extern "C" bool sub_140865df0(clib::BSScrapArray<void>* self /* src: GUESS (high) */, int index /* src: GUESS (medium) */) {
    AllocFunctor f;
    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.self = (char*)self;
    return BSTArrayBase_InsertUninitialized(&self->size, &f, self->data,
                                            self->capacity, index, 8);
}
