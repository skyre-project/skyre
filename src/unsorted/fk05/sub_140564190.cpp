// name: QuickSortArray  // src: GUESS (confidence: medium) (recursive quicksort with pivot at low, partitions via comparator function pointer)
// Quicksort partition-and-recurse on an array of 64-bit elements with an indirect comparator.
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Array8 {
    uint64_t* data;
    uint64_t unk08;
    uint32_t size;
};

typedef int(__fastcall* CompareFn)(uint64_t, uint64_t);
}

extern "C" void sub_140564190(Array8* arr, CompareFn* cmp, uint32_t low, uint32_t high) {
    while (low < high) {
        uint32_t i = low;
        uint32_t j = high;
        u64* pivot = &arr->data[low];
        while (i < j) {
            for (; i < j; --j) {
                if ((*cmp)(arr->data[j], *pivot) <= 0)
                    break;
            }
            for (; i < j; ++i) {
                if ((*cmp)(arr->data[i], *pivot) > 0)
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
            sub_140564190(arr, cmp, low, j - 1);
        if (j >= arr->size - 1)
            break;
        low = j + 1;
    }
}
