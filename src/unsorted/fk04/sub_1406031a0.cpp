// name: BSTArray::QSort  // src: GUESS (confidence: medium) (Recursive Hoare-style partition over array elements; sorts by float key at +4, descending)
// sub_1406031a0: BSTArray::QSort for 8-byte elements sorted descending by float at +4
#include <stdint.h>

// Opaque_1406031a0_cmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406031a0_cmp;

namespace {
struct Elem {
    uint32_t a;
    float b;
};

struct Array {
    void* pad0;
    Elem* data;
    void* pad10;
    uint32_t size;
};

__forceinline int Compare(const Elem& x, const Elem& y) {
    if (x.b > y.b) return -1;
    if (y.b > x.b) return 1;
    return 0;
}
}

extern "C" void sub_1406031a0(Array* arr, Opaque_1406031a0_cmp* cmp, uint32_t low, uint32_t high) {
    while (low < high) {
        uint32_t i = low;
        uint32_t j = high;
        Elem* pivot = &arr->data[low];
        while (i < j) {
            while (Compare(arr->data[j], *pivot) > 0) {
                --j;
                if (i >= j) goto done_part;
            }
            while (Compare(arr->data[i], *pivot) <= 0) {
                ++i;
                if (i >= j) goto done_part;
            }
            uint64_t tmp = *(uint64_t*)&arr->data[j];
            arr->data[j] = arr->data[i];
            *(uint64_t*)&arr->data[i] = tmp;
        }
    done_part:
        uint64_t tmp = *(uint64_t*)&arr->data[low];
        arr->data[low] = arr->data[j];
        *(uint64_t*)&arr->data[j] = tmp;

        if (j != 0) {
            sub_1406031a0(arr, cmp, low, j - 1);
        }
        if (j >= arr->size - 1) {
            break;
        }
        low = j + 1;
    }
}
