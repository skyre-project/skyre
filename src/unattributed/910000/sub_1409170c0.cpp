// name: BSTArray_QuickSort_0x30  // src: GUESS (confidence: medium) (recursive quicksort of 0x30-byte elements with a compare callback, swap sub_140ce0f40; sorts the smithing menu's item list (sub_1409217e0))
// sub_1409170c0: quicksort for 0x30-byte BSTArray elements
// Read line by line against the retail asm (2026-11-25); it was a trap stub (the crafting menus need it).
#include <stdint.h>
#include "skd_ints.h"

// Opaque_1409170c0_pivot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409170c0_pivot;

extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned int n);  // 140ce0f40

namespace {
struct Array0x30 {
    char* data;
    uint64_t pad08;
    unsigned int size;
};
}

extern "C" void sub_1409170c0(Array0x30* arr, int (*cmp)(const void*, const void*), unsigned int lo, unsigned int hi) {
    char tmp1[0x30];
    char tmp2[0x30];

    while (lo < hi) {
        char* base = arr->data;
        unsigned int i = lo;
        unsigned int j = hi;
        uintptr_t lo_off = (uintptr_t)lo * 0x30;
        Opaque_1409170c0_pivot* pivot = (Opaque_1409170c0_pivot*)(base + lo_off);

        if (lo < hi) {
            do {
                while (1) {
                    u64 j_off = (uintptr_t)j * 0x30;
                    if (cmp(arr->data + j_off, pivot) > 0)
                        break;
                    u64 i_off;
                    while (1) {
                        i_off = (uintptr_t)i * 0x30;
                        if (cmp(arr->data + i_off, pivot) > 0)
                            break;
                        if (++i >= j)
                            goto part_done;
                    }
                    MemSwapViaTemp(arr->data + i_off, arr->data + j_off, tmp1, 0x30u);
                }
                --j;
            } while (i < j);
        part_done:
            base = arr->data;
        }
        MemSwapViaTemp(base + lo_off, base + (uintptr_t)j * 0x30, tmp2, 0x30u);
        if (j != 0)
            sub_1409170c0(arr, cmp, lo, j - 1);
        if (j >= arr->size - 1)
            break;
        lo = j + 1;
    }
}
