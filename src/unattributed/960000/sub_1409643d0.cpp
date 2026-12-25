// name: BSTArray<MessageBoxData *,BSTArrayHeapAllocator>::InsertUninitialized  // src: FO4_PDB (?InsertUninitialized@?$BSTArray@PEAVMessageBoxData@@VBSTArrayHeapAllocator@@@@AEAA_NI@Z, best candidate within its source file (tools: small pool), confidence: low: score 13.3, 4.0 above the next one)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

// Known name: BSTArrayBase::InsertSlot
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

extern "C" bool sub_1409643d0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (low) */) {
    try {
        AllocFunctor alloc;  // src: GUESS (medium) allocator functor passed to sub_140ce0ab0
        alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        alloc.self = (char*)self;
        // 8 is the element size in bytes
        return BSTArrayBase_InsertUninitialized(&self->size, &alloc, self->data, self->capacity, index, 8);
    } catch (...) {
        throw;
    }
}
