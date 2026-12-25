// name: BSTScrapArray_QuickSort_Qword  // src: GUESS (confidence: medium) (recursive quicksort of 8-byte elements (data +8, size +0x18) with a compare callback; sorts the alchemy menu's categories (sub_1409257a0))
// sub_140916f90: quicksort on a 64-bit element array (BSTArray::Sort)
// Read line by line against the retail asm (2026-11-25); it was a trap stub (the crafting menus need it).
#include <stdint.h>
#include "skd_ints.h"

// Opaque_140916f90_pivot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140916f90_pivot;

namespace {
struct Array64 {
    void* pad00;
    uint64_t* data;
    void* pad10;
    uint32_t size;
};
}  // namespace

extern "C" void sub_140916f90(Array64* arr, int (*cmp)(const uint64_t*, const uint64_t*), uint32_t low, uint32_t high) {
    if (low < high) {
        uint32_t hi = high;
        uint32_t lo = low;
        do {
            uint64_t* data = arr->data;
            uint32_t i = lo;
            uint32_t j = hi;
            const Opaque_140916f90_pivot* pivot = (Opaque_140916f90_pivot*)&data[lo];
            if (lo < hi) {
                do {
                    while (cmp(&arr->data[j], (const uint64_t*)pivot) <= 0) {
                        while (cmp(&arr->data[i], (const uint64_t*)pivot) <= 0) {
                            if (++i >= j)
                                goto partitioned;
                        }
                        uint64_t* d = arr->data;
                        uint64_t tmp = d[i];
                        d[i] = d[j];
                        d[j] = tmp;
                    }
                    --j;
                } while (i < j);
            partitioned:
                data = arr->data;
                hi = high;
            }
            uint64_t tmp = data[lo];
            u64* dst = &data[j];
            data[lo] = *dst;
            *dst = tmp;
            if (j != 0)
                sub_140916f90(arr, cmp, lo, j - 1);
            if (j >= arr->size - 1)
                break;
            lo = j + 1;
        } while (lo < hi);
    }
}
