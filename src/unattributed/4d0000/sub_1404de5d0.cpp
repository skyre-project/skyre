// name: BSTArray_InsertSortedKey  // src: GUESS (confidence: medium) (binary-searches qword keys in arr, then grow-inserts at the found or lower-bound index via sub_140ce)
// sub_1404de5d0: cloned from sub_1404de4f0 (same instruction shape; address references re-pointed by shapeclone.py)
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

extern "C" void sub_1404de5d0(clib::BSScrapArray<void>* arr /* src: GUESS (medium) */, u64* key /* src: GUESS (high) */) {
    try {
        unsigned index = 0xFFFFFFFFu;  // src: GUESS (medium) found-slot, -1 if absent
        int count = arr->size;  // src: GUESS (medium) array size
        int lo = 0;  // src: GUESS (medium) binary search low bound
        if (count) {
            int hi = count - 1;  // src: GUESS (medium) binary search high bound
            if (hi < 0) goto L12;
            while (index == 0xFFFFFFFFu) {
                unsigned mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
                unsigned long long* elems = (unsigned long long*)arr->data;  // src: GUESS (medium) element buffer
                if (*key > elems[mid]) {
                    lo = (int)mid + 1;
                } else if (*key >= elems[mid]) {
                    index = lo + ((hi - lo) >> 1);
                } else {
                    hi = (int)mid - 1;
                }
                if (lo > hi) {
                    if (index != 0xFFFFFFFFu) break;
                    goto L12;
                }
            }
        } else {
            index = 0;
        }
        goto INS;
    L12:
        // insertion point is the lower bound when the key was not found
        index = lo;
        if (index == 0xFFFFFFFFu) return;
    INS: {
        Functor f;
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = (char*)arr;
        if (BSTArrayBase_InsertUninitialized(&arr->size, &f, arr->data,
                                             arr->capacity, index, 8))
            ((unsigned long long*)(arr->data))[index] = *key;
    }
    } catch (...) {
        throw;
    }
}
