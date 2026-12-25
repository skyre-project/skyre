// name: BSTArray<BSTTuple<float,unsigned int>,BSScrapArrayAllocator>::InsertUninitialized  // src: FO4_PDB (?InsertUninitialized@?$BSTArray@U?$BSTTuple@MI@@VBSScrapArrayAllocator@@@@AEAA_NI@Z, best candidate within its source file (tools: small pool), confidence: low: score 13.3, 3.3 above the next one)
// Forwards a1's scrap-array (count/data/cap at +0x18/+0x8/+0x10) to sub_140ce0ab0 with a BSScrapArrayAllocator functor, elem size 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417efb40[];

extern "C" bool sub_140861520(clib::BSScrapArray<void>* scrapArray /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    try {
        void* allocator[2];  // src: GUESS (medium) functor: vtable + owner
        allocator[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator[1] = scrapArray;
        return BSTArrayBase_InsertUninitialized(&scrapArray->size, allocator, scrapArray->data, scrapArray->capacity, index, 8);
    } catch (...) {
        throw;
    }
}
