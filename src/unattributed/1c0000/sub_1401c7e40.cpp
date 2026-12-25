// name: BSTArray<TESForm*,BSTArrayHeapAllocator>::InsertUninitialized  // src: FO4_PDB (order: BSTArray<TESForm * __ptr64,BSTArrayHeapAllocator>::InsertUninitialized; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 59, here 72)
// sub_1401c7e40: BSTArray-style insert/append helper; forwards this+0x10 count, this->data, this->cap to sub_140ce0ab0 with a heap-allocator functor.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

extern "C" bool sub_1401c7e40(clib::BSTArray<void>* self /* src: GUESS (high) */, int index /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = (char*)self;
    // element size 8 is passed as elem to the grow/insert routine
    return BSTArrayBase_InsertUninitialized(&self->size, &allocator, self->data,
                                            self->capacity, index, 8);
}
