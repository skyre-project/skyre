// name: QuickSortBSTArray16  // src: GUESS (confidence: medium) (recursive quicksort over 16-byte array elements using a comparator callback and a swap helper)
// sub_140917370: BSTArray<16-byte element> quicksort with comparator callback
#include <stdint.h>

// Opaque_140917370_pivot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140917370_pivot;

extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned int n);  // 140ce0f40

namespace {
struct Array16 {
    char* data;
    uint64_t unk08;
    uint32_t size;
};
}

extern "C" void sub_140917370(Array16* arr, int (*cmp)(const void*, const void*), unsigned int lo, unsigned int hi) {
    while (lo < hi) {
        unsigned int i = lo;
        unsigned int j = hi;
        Opaque_140917370_pivot* pivot = (Opaque_140917370_pivot*)(arr->data + 16ULL * lo);
        while (i < j) {
            for (; i < j; --j) {
                if (cmp(arr->data + 16ULL * j, pivot) <= 0)
                    break;
            }
            for (; i < j; ++i) {
                if (cmp(arr->data + 16ULL * i, pivot) > 0)
                    break;
            }
            if (i < j) {
                char tmp1[16];
                MemSwapViaTemp(arr->data + 16ULL * i, arr->data + 16ULL * j, tmp1, 0x10u);
            }
        }
        char tmp2[16];
        MemSwapViaTemp(arr->data + 16ULL * lo, arr->data + 16ULL * j, tmp2, 0x10u);
        if (j != 0)
            sub_140917370(arr, cmp, lo, j - 1);
        if (j >= arr->size - 1)
            break;
        lo = j + 1;
    }
}
