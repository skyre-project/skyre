// name: BSTArray<BSTTuple<float,unsigned int>,BSScrapArrayAllocator>::Insert  // src: FO4_PDB (?Insert@?$BSTArray@U?$BSTTuple@MI@@VBSScrapArrayAllocator@@@@QEAA_NIAEBU?$BSTTuple@MI@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 12.3, 3.1 above the next one)
// sub_1408613c0: reserve slot in scrap array (this+0x18 count, +0x8 data, +0x10 cap) and store 8-byte value at data[index]
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417efb40[];

extern "C" bool sub_1408613c0(clib::BSScrapArray<void>* owner /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    size_t index64 = index;  // src: GUESS (medium) widened copy of index
    void* alloc[4];  // src: GUESS (low) allocator context passed to sub_140ce0ab0
    bool ok;  // src: GUESS (high) reserve result
    alloc[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    alloc[1] = owner;
    try {
        ok = BSTArrayBase_InsertUninitialized(&owner->size, alloc, owner->data, owner->capacity, index, 8);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    if (ok) {
        char* data = (char*)owner->data;  // src: GUESS (medium) scrap array storage
        *(unsigned*)(data + index64 * 8) = value[0];
        *(unsigned*)(data + index64 * 8 + 4) = value[1];
    }
    return ok;  // src: GUESS (low)
}
