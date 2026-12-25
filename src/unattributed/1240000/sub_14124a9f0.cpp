// name: ScrapArray_AppendDwordPair  // src: GUESS (confidence: medium) (calls BSTArrayBase::ReserveSlot with 8-byte elements, writes two dwords from pair, returns index or )
// sub_14124a9f0: append a dword pair from *a2 into a1's scrap array via sub_140ce0a20; returns its index or -1.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapFunctor {
    void* vt;  // src: GUESS (low)
    char* self;  // src: GUESS (low)
    ~ScrapFunctor() {}
};
}

extern "C" unsigned sub_14124a9f0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, unsigned* pair /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (medium)
    {
        ScrapFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.self = (char*)self;
        index = BSTArrayBase_AddUninitialized(&self->size, &allocator,  // src: GUESS (low)
                                              self->capacity, 8u);
    }
    if (index != 0xFFFFFFFFu) {
        char* entries = (char*)self->data;  // src: GUESS (medium)
        *(unsigned*)(entries + 8 * (uint64_t)index) = pair[0];
        *(unsigned*)(entries + 8 * (uint64_t)index + 4) = pair[1];
    }
    return index;  // src: GUESS (low)
}
