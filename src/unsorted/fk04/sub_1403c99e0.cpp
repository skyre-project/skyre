// name: QuickSortArray  // src: GUESS (confidence: medium) (recursive quicksort over 8-byte elements with comparator callback on an array-like container)
// sub_1403c99e0: quicksort on 8-byte elements of a BSTArray-like container
#include <stdint.h>

// Opaque_1403c99e0_pivot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c99e0_pivot;

namespace {
struct SortArray {
    void* pad0;
    uint64_t* data;
    void* pad10;
    uint32_t size;
};
}

extern "C" void sub_1403c99e0(SortArray* arr, int (*cmp)(const void*, const void*), uint32_t low, uint32_t high) {
    while (low < high) {
        uint32_t i = low;
        uint32_t j = high;
        Opaque_1403c99e0_pivot* pivot = (Opaque_1403c99e0_pivot*)&arr->data[low];
        while (i < j) {
            for (; i < j; --j) {
                if (cmp(&arr->data[j], pivot) <= 0)
                    break;
            }
            for (; i < j; ++i) {
                if (cmp(&arr->data[i], pivot) > 0)
                    break;
            }
            if (i < j) {
                uint64_t tmp = arr->data[i];
                arr->data[i] = arr->data[j];
                arr->data[j] = tmp;
            }
        }
        uint64_t tmp = arr->data[low];
        arr->data[low] = arr->data[j];
        arr->data[j] = tmp;
        if (j != 0)
            sub_1403c99e0(arr, cmp, low, j - 1);
        if (j >= arr->size - 1)
            break;
        low = j + 1;
    }
}
