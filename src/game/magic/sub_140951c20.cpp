// name: BSTArray_InsertSortedQword  // src: GUESS (confidence: medium) (binary search on qword keys, then grow-and-insert via a sub_140ce0ab0 helper)
// sub_140951c20: cloned from sub_140903cf0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140951c20: sorted-insert of a qword key into a BSTArray (binary search, then grow-and-insert)
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140951c20_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140951c20_self;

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

extern "C" void sub_140951c20(Opaque_140951c20_self* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    QArr* arr = (QArr*)self;  // src: GUESS (medium)
    unsigned pos = 0xFFFFFFFFu;  // src: GUESS (medium) -- 0xFFFFFFFF means "not found"
    int hi = arr->count;  // src: GUESS (low)
    int lo = 0;  // src: GUESS (low)
    if (hi == 0) {
        pos = 0;
    } else {
        hi -= 1;
        if (hi >= 0) {
            while (pos == 0xFFFFFFFFu) {
                int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
                if (*key > arr->data[mid]) {
                    lo = mid + 1;
                } else if (*key >= arr->data[mid]) {
                    pos = mid;
                } else {
                    hi = mid - 1;
                }
                if (lo > hi) break;
            }
        }
        if (pos == 0xFFFFFFFFu) {
            pos = lo;
            if (pos == 0xFFFFFFFFu) return;
        }
    }
    {
        AllocFn allocFn((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)self);  // src: GUESS (low)
        if (BSTArrayBase_InsertUninitialized(&arr->count, &allocFn, arr->data, arr->cap, pos, 8))
            arr->data[pos] = *key;
    }
}
