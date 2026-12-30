// name: BSTArray<float,BSTSmallArrayHeapAllocator<12>>::InsertUninitialized  // src: FO4_PDB (order: BSTArray<float,BSTSmallArrayHeapAllocator<12> >::InsertUninitialized; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 74, here 84)
// sub_140ce3150: BSTArray index-op wrapper; builds BSTArrayAllocatorFunctor {vtbl, self} and forwards to sub_140ce0ab0 with elem size 4.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ce3150_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce3150_arr {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* elems;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ce3150_arr) == 0x20, "Struct_140ce3150_arr layout");
}

extern "C" char DAT_141974168[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct AllocFn {
    void* vt;
    void* self;
    void* pad[2];
};
}

// Forwards to BSTArrayBase::InsertSlot (sub_140ce0ab0) with elem size 4.
extern "C" char sub_140ce3150(Struct_140ce3150_arr* arr /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    AllocFn allocFn;  // src: GUESS (medium)
    allocFn.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_12_vftable;
    allocFn.self = arr;
    allocFn.pad[0] = 0;
    allocFn.pad[1] = 0;
    try {
        // Inline storage at +8 unless the capacity sign bit marks a heap buffer.
        char* elems = (char*)&arr->elems;  // src: GUESS (medium)
        if (arr->capacity >= 0)
            elems = (char*)arr->elems;
        return BSTArrayBase_InsertUninitialized(&arr->count, &allocFn, elems, (unsigned int)arr->capacity & 0x7FFFFFFFu, index, 4);
    } catch (...) {
        throw;
    }
}
