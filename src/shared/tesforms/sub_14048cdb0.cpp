// name: SortedArray16::FindOrInsert  // src: GUESS (confidence: low) (binary search on 16-byte elements by unsigned key, inserts via helper if absent)
// sub_14048cdb0: cloned from sub_14048cce0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14048cdb0: binary-search a 16-byte-element sorted BST array by key; if absent, insert a2 via sub_140ce0ab0 and store it.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct Fn {
    void* vt;  // src: GUESS (low) (callback vtable pointer)
    char* self;  // src: GUESS (low) (array owner pointer)
    ~Fn() {}
};
}

extern "C" void sub_14048cdb0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */) {
    unsigned index = 0xFFFFFFFF;  // src: GUESS (medium) (found slot, or sentinel when absent)
    int lo = 0;  // src: GUESS (medium) (binary search lower bound)
    int hi;  // src: GUESS (medium) (binary search upper bound)
    int count = self->size;  // src: GUESS (medium) (element count)
    if (count == 0) {
        index = 0;
        goto insert;
    }
    hi = count - 1;
    if (hi < 0)
        goto L12;
    while (index == 0xFFFFFFFF) {
        int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium) (binary search midpoint)
        unsigned elemKey = *(unsigned*)((char*)self->data + 16 * mid);  // src: GUESS (medium) (key of element at mid)
        if (key[0] > elemKey) {
            lo = mid + 1;
        } else if (key[0] >= elemKey) {
            index = mid;
        } else {
            hi = mid - 1;
        }
        if (lo > hi) {
            if (index != 0xFFFFFFFF)
                break;
            goto L12;
        }
    }
    goto insert;
L12:
    index = lo;
    if (index == 0xFFFFFFFF)
        return;
insert: {
    Fn allocFn;  // src: GUESS (low) (callback object passed to the insert helper)
    allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFn.self = (char*)self;
    // Insert the new 16-byte element into the array at the found position.
    if (BSTArrayBase_InsertUninitialized(&self->size, &allocFn, self->data, self->capacity, index, 16)) {
        __m128 v = _mm_loadu_ps((float*)key);  // src: GUESS (medium) (element value loaded from key)
        _mm_storeu_ps((float*)((char*)self->data + (size_t)index * 16), v);
    }
}
}
