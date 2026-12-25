// name: BSTArray_InsertSortedQword  // src: GUESS (confidence: medium) (binary search on qword keys, then grow-insert at found index via sub_140ce0ab0)
// Sorted-insert of a qword key into a BSTArray (binary search, then grow-insert via sub_140ce0ab0).
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417efb40[];

namespace {
struct Functor {
    void* vt;
    char* owner;
};
}

extern "C" void sub_1404de4f0(clib::BSScrapArray<void>* arr /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    try {
        unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium) index of an equal element, or -1
        int count = arr->size;  // src: GUESS (medium) element count
        int lo = 0;  // src: GUESS (medium) binary search low bound
        if (count) {
            int hi = count - 1;  // src: GUESS (medium) binary search high bound
            if (hi < 0) goto L12;
            while (found == 0xFFFFFFFFu) {
                unsigned mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
                unsigned long long* data = (unsigned long long*)arr->data;  // src: GUESS (medium)
                if (*key > data[mid]) {
                    lo = (int)mid + 1;
                } else if (*key >= data[mid]) {
                    found = lo + ((hi - lo) >> 1);
                } else {
                    hi = (int)mid - 1;
                }
                if (lo > hi) {
                    if (found != 0xFFFFFFFFu) break;
                    goto L12;
                }
            }
        } else {
            found = 0;
        }
        goto INS;
    L12:
        // no exact match: insertion point is the lower bound
        found = lo;
        if (found == 0xFFFFFFFFu) return;
    INS: {
        Functor f;  // src: GUESS (medium) vtable/owner pair passed as the allocator context
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = (char*)arr;
        if (BSTArrayBase_InsertUninitialized(&arr->size, &f, arr->data,
                                             arr->capacity, found, 8))
            ((unsigned long long*)(arr->data))[found] = *key;
    }
    } catch (...) {
        throw;
    }
}
