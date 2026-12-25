// name: BSTArray_InsertSortedQword  // src: GUESS (confidence: medium) (binary search for qword key, then grow-and-insert via sub_140ce0ab0 with count/cap fields)
// sub_140903c10: cloned from sub_140903cf0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140903c10: sorted-insert of a qword key into a BSTArray (binary search, then grow-and-insert)
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140903c10_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140903c10_self;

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

extern "C" void sub_140903c10(Opaque_140903c10_self* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    QArr* arr = (QArr*)self;  // src: GUESS (medium)
    unsigned index = 0xFFFFFFFFu;  // src: GUESS (medium) (0xFFFFFFFF = not found)
    int hi = arr->count;  // src: GUESS (low)
    int lo = 0;  // src: GUESS (low)
    if (hi == 0) {
        index = 0;
    } else {
        hi -= 1;
        if (hi >= 0) {
            while (index == 0xFFFFFFFFu) {
                int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
                if (*key > arr->data[mid]) {
                    lo = mid + 1;
                } else if (*key >= arr->data[mid]) {
                    index = mid;
                } else {
                    hi = mid - 1;
                }
                if (lo > hi) break;
            }
        }
        if (index == 0xFFFFFFFFu) {
            index = lo;
            if (index == 0xFFFFFFFFu) return;
        }
    }
    {
        AllocFn f((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)self);
        if (BSTArrayBase_InsertUninitialized(&arr->count, &f, arr->data, arr->cap, index, 8))
            arr->data[index] = *key;
    }
}
