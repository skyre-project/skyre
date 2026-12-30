#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
// name: SortedIntArray_Insert  // src: GUESS (confidence: medium) (binary-searches int array for key, inserts at lower bound via sub_140ce0ab0, stores value)
// sub_140987660: cloned from sub_140987740 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140987660 -- sorted-int array insert: binary-search *key in the int array (data ptr at +0,
// count at +0x10), then insert at the found/lower-bound index through sub_140ce0ab0 and store the value.

namespace {
// Struct_140987660_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140987660_arr {
    long long entries;                    // 00  src: GUESS (medium)
    long long capacity;                    // 08  src: GUESS (medium)
    long long count;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140987660_arr) == 0x18, "Struct_140987660_arr layout");
}
extern "C" bool BSTArrayBase_InsertUninitialized(void* arr, void* functor, void* data, unsigned int cap, unsigned int idx, int elemSize);  // 140ce0ab0

extern "C" char vtbl_1417e16e8[];

extern "C" void sub_140987660(Struct_140987660_arr* arr /* src: GUESS (medium) */, int* key) {
    unsigned int idx = 0xffffffffu;
    unsigned int lower = 0;  // src: GUESS (medium)
    if ((int)arr->count == 0) {
        idx = 0;
    } else {
        int upper = (int)arr->count - 1;  // src: GUESS (medium)
        if (-1 < upper) {
            do {
                if (idx != 0xffffffffu) goto doInsert;
                unsigned int mid = ((int)(upper - lower) >> 1) + lower;  // src: GUESS (medium)
                int elem = *(int*)(arr->entries + (unsigned long long)mid * 4);  // src: GUESS (medium)
                unsigned int next;  // src: GUESS (low)
                if (elem < *key) {
                    lower = mid + 1;
                    next = idx;
                } else if (*key < elem) {
                    upper = mid - 1;
                    next = idx;
                } else {
                    next = mid;
                }
                idx = next;
            } while ((int)lower <= upper);
            if (idx != 0xffffffffu) goto doInsert;
        }
        idx = lower;
        if (idx == 0xffffffffu) return;
    }
doInsert:
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    BSTArrayAllocatorFunctorImage fn = {vtbl_1417e16e8, (long long*)arr};
    if (BSTArrayBase_InsertUninitialized(&arr->count, &fn, (void*)arr->entries, arr->capacity, idx, 4) != 0)
        *(int*)(arr->entries + (unsigned long long)idx * 4) = *key;
}
