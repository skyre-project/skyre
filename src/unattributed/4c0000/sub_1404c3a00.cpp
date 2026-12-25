// name: BSTArray<unsigned int,BSScrapArrayAllocator>::InsertUninitialized  // src: FO4_PDB (?InsertUninitialized@?$BSTArray@IVBSScrapArrayAllocator@@@@AEAA_NI@Z, best candidate within its source file (tools: small pool), confidence: low: score 13.3, 4.0 above the next one)
// sub_1404c3a00: BSScrapArray-style push wrapper; forwards a1's array fields to sub_140ce0ab0 with a scrap allocator functor.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417efb40[];

extern "C" bool sub_1404c3a00(clib::BSScrapArray<void>* array /* src: GUESS (low) (array fields read at +0x8, +0x10, +0x18) */, unsigned index /* src: GUESS (medium) (forwarded as element index) */) {
    void* allocator[4];  // src: GUESS (medium) (scrap allocator functor passed to callee)
    allocator[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocator[1] = array;
    try {
        return BSTArrayBase_InsertUninitialized(&array->size, allocator, array->data, array->capacity, index, 4);
    } catch (...) {
        throw;
    }
}
