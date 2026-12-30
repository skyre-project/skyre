// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (builds a BSScrapArrayAllocator functor from a1, forwards a1+0x10 capacity and a1+0x18 count to Reser)
// sub_14011afa0: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on a1's array at +0x18.
#include "global_names.h"  // global names

namespace {
// Struct_14011afa0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011afa0_a1 {
    unsigned char _pad_0[0x10];
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;                 // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14011afa0_a1) == 0x1C, "Struct_14011afa0_a1 layout");
}
extern "C" char DAT_1417efb40[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;
    void* self;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14011afa0(Struct_14011afa0_a1* scrapList /* src: GUESS (medium) */) {
    try {
        AllocFunctor f = { (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, (void*)scrapList };
        return BSTArrayBase_AddUninitialized((unsigned*)&scrapList->count, (void*)&f,
                             scrapList->capacity, 8);
    } catch (...) {
        throw;
    }
}
