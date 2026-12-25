// name: BSScrapArray::Insert  // src: GUESS (confidence: low) (builds an allocator functor from self, passes count/data/cap/index with elem size 8 to a scrap-array)
// sub_1404df860: builds a scrap-array allocator functor on the stack and forwards to sub_140ce0ab0 (elem size 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapArrayFunctor {
    void* vt;
    char* self;
};
}

extern "C" bool sub_1404df860(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (low) */) {
    try {
        ScrapArrayFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.self = (char*)self;
        return BSTArrayBase_InsertUninitialized(&self->size, &f, self->data, self->capacity, index, 8);
    } catch (...) {
        throw;
    }
}
