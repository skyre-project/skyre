// name: BSTArray<BSBoneLODTuple,BSTArrayHeapAllocator>::InsertUninitialized  // src: FO4_PDB (?InsertUninitialized@?$BSTArray@VBSBoneLODTuple@@VBSTArrayHeapAllocator@@@@AEAA_NI@Z, best candidate within its source file (tools: small pool), confidence: low: score 13.3, 7.4 above the next one)
// sub_140ffffd0: BSTArray-style append/insert via sub_140ce0ab0 with a heap-allocator functor over (a1)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    __forceinline AllocFunctor(void* v, void* o) : vt(v), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" char sub_140ffffd0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    AllocFunctor allocator((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)self);  // src: GUESS (medium) allocator functor owned by self
    return BSTArrayBase_InsertUninitialized(&self->size, &allocator, self->data, self->capacity, index, 0x10);
}
