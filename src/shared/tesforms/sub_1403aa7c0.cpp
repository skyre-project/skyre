// name: BSTArray<BGSScenePhase *,BSTArrayHeapAllocator>::InsertUninitialized  // src: FO4_PDB (?InsertUninitialized@?$BSTArray@PEAVBGSScenePhase@@VBSTArrayHeapAllocator@@@@AEAA_NI@Z, best candidate within its source file (tools: small pool), confidence: low: score 13.3, 4.0 above the next one)
// sub_1403aa7c0: builds a BSTArrayHeapAllocator functor on the stack and forwards array (data, cap, count) plus index to sub_140ce0ab0 with elem size 8.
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

extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

extern "C" bool sub_1403aa7c0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    AllocFunctor alloc;  // src: GUESS (medium) (allocator functor passed by address to the array helper)
    alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    alloc.self = (char*)self;
    // count lives at +0x10, data/cap at +0x0 and +0x8 of the owning array
    return BSTArrayBase_InsertUninitialized(&self->size, &alloc, self->data, self->capacity, index, 8);
}
