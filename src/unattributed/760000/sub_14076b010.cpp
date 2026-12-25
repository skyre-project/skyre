// name: BSScrapArray::Insert  // src: GUESS (confidence: low) (forwards scrap array data, cap, count with index and elem size 8 to a bool helper)
// sub_14076b010: forwards a1's BSScrapArray (data +0x8, cap +0x10, count +0x18) with index a2 and elem size 8 to sub_140ce0ab0 using a scrap-allocator functor.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapArrayAllocFunctor {  // src: GUESS (low)
    void* vt;  // src: GUESS (low)
    void* owner;  // src: GUESS (medium)
};
}

extern "C" bool sub_14076b010(clib::BSScrapArray<void>* scrapArray /* src: GUESS (high) */, int index /* src: GUESS (high) */) {
    ScrapArrayAllocFunctor allocFunctor;  // src: GUESS (medium)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocFunctor.owner = scrapArray;
    try {
        return BSTArrayBase_InsertUninitialized(&scrapArray->size, &allocFunctor,
                                                scrapArray->data,
                                                scrapArray->capacity, index, 8);
    } catch (...) {
        throw;
    }
}
