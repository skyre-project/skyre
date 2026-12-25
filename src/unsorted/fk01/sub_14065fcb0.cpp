// name: QuickSortFloatKeyPairs  // src: GUESS (confidence: medium) (recursive quicksort on array of {float key, val} pairs, compares keys only, swaps raw 8-byte entries)
// sub_14065fcb0: quicksort on BSTArray of 8-byte {float key, ...} pairs
#include <stdint.h>

// Opaque_14065fcb0_cmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14065fcb0_cmp;

namespace {
struct Pair {
    union {
        struct {
            float key;
            uint32_t val;
        };
        uint64_t raw;
    };
};

struct Array {
    Pair* data;
    uint64_t unk08;
    uint32_t size;
};
}  // namespace

extern "C" void sub_14065fcb0(Array* arr, Opaque_14065fcb0_cmp* cmp, uint32_t lo, uint32_t hi) {
    while (lo < hi) {
        uint32_t i = lo;
        uint32_t j = hi;
        Pair* pivot = &arr->data[lo];
        while (i < j) {
            for (; i < j; --j) {
                if (!(pivot->key < arr->data[j].key))
                    break;
            }
            for (; i < j; ++i) {
                if (pivot->key < arr->data[i].key)
                    break;
            }
            if (i < j) {
                Pair* d = arr->data;
                uint64_t tmp = d[j].raw;
                d[j].raw = d[i].raw;
                d[i].raw = tmp;
            }
        }
        {
            Pair* d = arr->data;
            uint64_t tmp = d[lo].raw;
            d[lo].raw = d[j].raw;
            d[j].raw = tmp;
        }
        if (j != 0)
            sub_14065fcb0(arr, cmp, lo, j - 1);
        if (j >= arr->size - 1)
            break;
        lo = j + 1;
    }
}
