// name: BSTArray<BGSPerkEntry*,BSTArrayHeapAllocator>::InsertUninitialized  // src: FO4_PDB (order: BSTArray<BGSPerkEntry * __ptr64,BSTArrayHeapAllocator>::InsertUninitialized; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 59, here 72)
// sub_140398580: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0ab0 (array insert/grow helper).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
};
}

extern "C" bool sub_140398580(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (low) */) {
    AllocFunctor allocFunctor;  // src: GUESS (medium)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.self = self;
    try {
        return BSTArrayBase_InsertUninitialized(&self->size, &allocFunctor, self->data, self->capacity, index, 8);
    } catch (...) {
        throw;
    }
}
