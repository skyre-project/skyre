// name: BSTArray_QuickSort  // src: GUESS (confidence: medium) (recursive quicksort over array data with comparator callback, partitions by pivot at low, tail-recur)
// sub_14061a6f0: Quicksort on BSTArray of 8-byte elements with custom comparator
#include <stdint.h>

// Opaque_14061a6f0_pivot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14061a6f0_pivot;

namespace {
struct Array8 {
    void* pad0;
    uint64_t* data;
    void* pad10;
    uint32_t size;
};
}

extern "C" void sub_14061a6f0(Array8* arr, int (*cmp)(const uint64_t*, const uint64_t*), uint32_t low, uint32_t high) {
    while (low < high) {
        uint32_t i = low;
        uint32_t j = high;
        Opaque_14061a6f0_pivot* pivot = (Opaque_14061a6f0_pivot*)&arr->data[low];
        while (i < j) {
            for (; i < j; --j) {
                if (cmp(&arr->data[j], (uint64_t*)pivot) <= 0)
                    break;
            }
            for (; i < j; ++i) {
                if (cmp(&arr->data[i], (uint64_t*)pivot) > 0)
                    break;
            }
            if (i < j) {
                uint64_t* data = arr->data;
                uint64_t tmp = data[i];
                data[i] = data[j];
                data[j] = tmp;
            }
        }
        uint64_t* data = arr->data;
        uint64_t tmp = data[low];
        data[low] = data[j];
        data[j] = tmp;
        if (j != 0)
            sub_14061a6f0(arr, cmp, low, j - 1);
        if (j >= arr->size - 1)
            break;
        low = j + 1;
    }
}
