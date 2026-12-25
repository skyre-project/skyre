// name: BSScrapArray::AllocateElement  // src: GUESS (confidence: low) (wraps a scrap array's count, data, and capacity fields with a custom allocator functor and an index,)
// sub_1403ebe30: scrap-array allocator functor call (count@+0x18, data@+8, cap@+0x10, elem 16)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapAllocFunctor {
    void* vt;
    char* owner;
    ScrapAllocFunctor(char* o) : vt(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), owner(o) {}
    ~ScrapAllocFunctor() {}
};
}

extern "C" bool sub_1403ebe30(clib::BSScrapArray<void>* scrapArray /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    ScrapAllocFunctor allocator(((char*)scrapArray));  // src: GUESS (medium)
    return BSTArrayBase_InsertUninitialized(&scrapArray->size, &allocator, scrapArray->data,
                                            scrapArray->capacity, index, 0x10);
}
