// name: BSTArray<NiPointer<Archive>,BSTArrayHeapAllocator>::InsertUninitialized  // src: FO4_PDB (?InsertUninitialized@?$BSTArray@V?$NiPointer@VArchive@@@@VBSTArrayHeapAllocator@@@@AEAA_NI@Z, best candidate within its source file (tools: small pool), confidence: low: score 16.3, 6.1 above the next one)
// Wrapper: builds BSTArrayAllocatorFunctor on stack and forwards to sub_140ce0ab0(count=&a->+0x10, functor, a->data, a->cap, index, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* obj;
    ~AllocFunctor() {}
};
}

extern "C" char sub_140eba840(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.obj = (char*)self;
    return BSTArrayBase_InsertUninitialized(&self->size, &allocator, self->data, self->capacity, index, 8);
}
