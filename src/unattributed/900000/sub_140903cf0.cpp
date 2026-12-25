// name: BSTArray_InsertSorted  // src: GUESS (confidence: medium) (binary search over qword array, then grow via sub_140ce0ab0 and store key at found index)
// sub_140903cf0: sorted-insert of a qword key into a BSTArray (binary search, then grow-and-insert)
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140903cf0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140903cf0_self;

// sub_140ce0ab0 = BSTArrayBase::InsertSlot
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct QArr {
    unsigned long long* data;  // src: GUESS (medium) element storage
    unsigned cap;  // src: GUESS (medium) allocated capacity
    unsigned pad;  // src: GUESS (low) padding to match layout
    unsigned count;  // src: GUESS (medium) number of elements
};
struct AllocFn {
    void* vt;  // src: GUESS (medium) allocator vtable
    void* self;  // src: GUESS (medium) allocator owner
    AllocFn(void* v, void* s) : vt(v), self(s) {}
    ~AllocFn() {}
};
}

extern "C" void sub_140903cf0(Opaque_140903cf0_self* self /* src: GUESS (high) */, u64* key /* src: GUESS (high) */) {
    QArr* arr = (QArr*)self;  // src: GUESS (high) array object the function works on
    unsigned pos = 0xFFFFFFFFu;  // src: GUESS (medium) found or insert index, 0xFFFFFFFF = not found
    int hi = arr->count;  // src: GUESS (medium) binary search upper bound
    int lo = 0;  // src: GUESS (medium) binary search lower bound
    if (hi == 0) {
        pos = 0;
    } else {
        hi -= 1;
        if (hi >= 0) {
            while (pos == 0xFFFFFFFFu) {
                int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium) midpoint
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
        AllocFn allocator((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)self);  // src: GUESS (medium) allocator for the grow call
        if (BSTArrayBase_InsertUninitialized(&arr->count, &allocator, arr->data, arr->cap, pos, 8))
            arr->data[pos] = *key;
    }
}
