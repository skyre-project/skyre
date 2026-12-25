// name: BSTSortedArray::InsertSorted  // src: GUESS (confidence: medium) (binary-searches 16-byte keyed elements, inserts at found slot via sub_140ce0ab0 with allocator vtabl)
// sub_14048cce0: binary-search a 16-byte-element sorted BST array by key; if absent, insert a2 via sub_140ce0ab0 and store it.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct Fn {
    void* vt;
    char* self;
    ~Fn() {}
};
}

extern "C" void sub_14048cce0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned* entry /* src: GUESS (medium) */) {
    unsigned index = 0xFFFFFFFF;  // src: GUESS (medium) search result slot, 0xFFFFFFFF = not found
    int lo = 0;  // src: GUESS (medium) binary search lower bound
    int hi;  // src: GUESS (medium) binary search upper bound
    int count = self->size;  // src: GUESS (medium) element count
    if (count == 0) {
        index = 0;
        goto insert;
    }
    hi = count - 1;
    if (hi < 0)
        goto L12;
    while (index == 0xFFFFFFFF) {
        int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium) midpoint
        unsigned key = *(unsigned*)((char*)self->data + 16 * mid);  // src: GUESS (medium) key of probed element
        if (entry[0] > key) {
            lo = mid + 1;
        } else if (entry[0] >= key) {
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
    Fn fn;
    fn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    fn.self = (char*)self;
    if (BSTArrayBase_InsertUninitialized(&self->size, &fn, self->data, self->capacity, index, 16)) {
        __m128 vec = _mm_loadu_ps((float*)entry);  // src: GUESS (medium) copy of 16-byte record
        _mm_storeu_ps((float*)((char*)self->data + (size_t)index * 16), vec);
    }
}
}
