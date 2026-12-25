// name: QuickSortByKey  // src: GUESS (confidence: medium) (recursive quicksort partitioning 16-byte elements by uint32 key at +8, swapping via helper)
// Quicksort partition/sort routine for 16-byte array elements by uint32 key at +8.
#include <stdint.h>
struct Opaque_1409a4140_cmp;

extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned n);  // 140ce0f40

namespace {
struct Elem {
    uint64_t f0;
    uint32_t key;
    uint32_t fC;
};

struct Array {
    Elem* data;
    uint64_t pad8;
    uint32_t size;
};
}  // namespace

extern "C" void sub_1409a4140(Array* arr, Opaque_1409a4140_cmp* cmp, unsigned int lo, unsigned int hi) {
    if (lo < hi) {
        do {
            unsigned int i = lo;
            unsigned int j = hi;
            Elem* pivot = &arr->data[lo];
            if (lo < hi) {
                for (;;) {
                    while (j > i && arr->data[j].key > pivot->key) {
                        --j;
                    }
                    while (i < j && arr->data[i].key <= pivot->key) {
                        ++i;
                    }
                    if (i >= j) {
                        break;
                    }
                    Elem tmp;
                    MemSwapViaTemp(&arr->data[i], &arr->data[j], &tmp, sizeof(Elem));
                }
            }
            {
                Elem tmp;
                MemSwapViaTemp(&arr->data[lo], &arr->data[j], &tmp, sizeof(Elem));
            }
            if (j != 0) {
                sub_1409a4140(arr, cmp, lo, j - 1);
            }
            if (j >= arr->size - 1) {
                break;
            }
            lo = j + 1;
        } while (lo < hi);
    }
}
