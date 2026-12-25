// name: InsertSortedQWord  // src: GUESS (confidence: low) (binary search over a qword array, then grow-and-insert at the found index via sub_140ce0ab0)
// sub_1403afb30: cloned from sub_140903cf0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403afb30: sorted-insert of a qword key into a BSTArray (binary search, then grow-and-insert)
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_1403afb30_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403afb30_self;

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct QArr {
    unsigned long long* data;
    unsigned cap;
    unsigned pad;
    unsigned count;
};
struct AllocFn {
    void* vt;
    void* self;
    AllocFn(void* v, void* s) : vt(v), self(s) {}
    ~AllocFn() {}
};
}

extern "C" void sub_1403afb30(Opaque_1403afb30_self* self /* src: GUESS (medium) */, u64* key /* src: GUESS (high) */) {
    QArr* arr = (QArr*)self;  // src: GUESS (medium)
    unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium)
    int hi = arr->count;  // src: GUESS (medium)
    int lo = 0;  // src: GUESS (medium)
    if (hi == 0) {
        found = 0;
    } else {
        hi -= 1;
        if (hi >= 0) {
            while (found == 0xFFFFFFFFu) {
                int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
                if (*key > arr->data[mid]) {
                    lo = mid + 1;
                } else if (*key >= arr->data[mid]) {
                    found = mid;
                } else {
                    hi = mid - 1;
                }
                if (lo > hi) break;
            }
        }
        if (found == 0xFFFFFFFFu) {
            found = lo;
            if (found == 0xFFFFFFFFu) return;
        }
    }
    {
        AllocFn allocator((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)self);  // src: GUESS (medium)
        if (BSTArrayBase_InsertUninitialized(&arr->count, &allocator, arr->data, arr->cap, found, 8))
            arr->data[found] = *key;
    }
}
