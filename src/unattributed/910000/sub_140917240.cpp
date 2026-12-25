// name: BSTArray_QuickSort_Qword  // src: GUESS (confidence: medium) (recursive quicksort of 8-byte elements (data +0, size +0x10) with a compare callback; sorts the enchanting menu's item list (sub_1409212b0))
// sub_140917240: quicksort for 8-byte BSTArray elements
// Read line by line against the retail asm (2026-11-25); it was a trap stub (the crafting menus need it).
#include <stdint.h>

// Opaque_140917240_pivot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140917240_pivot;

namespace {
struct Array8 {
    uint64_t* data;
    uint64_t pad08;
    unsigned int size;
};
}

extern "C" void sub_140917240(Array8* arr, int (*cmp)(const void*, const void*), unsigned int lo, unsigned int hi) {
    while (lo < hi) {
        uint64_t* base = arr->data;
        unsigned int i = lo;
        unsigned int j = hi;
        Opaque_140917240_pivot* pivot = (Opaque_140917240_pivot*)(base + lo);

        if (lo < hi) {
            do {
                while (cmp(arr->data + j, pivot) <= 0) {
                    while (cmp(arr->data + i, pivot) <= 0) {
                        if (++i >= j)
                            goto part_done;
                    }
                    uint64_t* p = arr->data;
                    uint64_t t = p[i];
                    p[i] = p[j];
                    p[j] = t;
                }
                --j;
            } while (i < j);
        part_done:
            base = arr->data;
        }
        uint64_t t = base[lo];
        base[lo] = base[j];
        base[j] = t;
        if (j != 0)
            sub_140917240(arr, cmp, lo, j - 1);
        if (j >= arr->size - 1)
            break;
        lo = j + 1;
    }
}
