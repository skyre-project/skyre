// name: BSScrapArray_Insert  // src: GUESS (confidence: low) (forwards owner's count, data and capacity fields plus index to a scrap-array helper with allocator f)
// sub_140923cf0: forwards array-append of index a2 (elem size 8) on owner a1 to sub_140ce0ab0 via scrap-array allocator functor.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapAllocFunctor {
    void* vt;
    char* owner;
};
}

extern "C" bool sub_140923cf0(clib::BSScrapArray<void>* owner /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    try {
        ScrapAllocFunctor f;  // src: GUESS (high)
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = (char*)owner;
        // owner layout: +0x8 data pointer, +0x10 capacity, +0x18 count (no header type available)
        return BSTArrayBase_InsertUninitialized(&owner->size, &f, owner->data,
                                                owner->capacity, index, 8);
    } catch (...) {
        throw;
    }
}
