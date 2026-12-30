// name: QuickSort_LegalDocuments  // src: GUESS (confidence: medium) (quicksort 64-byte records by int32 key at +4)
// sub_1412a71b0: quicksort 64-byte records by int32 key at +4
#include <stdint.h>

extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned n);  // 140ce0f40
extern "C" void sub_1412a71b0(void* arr, void* cmp, unsigned lo, unsigned hi);

namespace {
struct Elem64 {
    int32_t f0;
    int32_t key;
    char pad[56];
};

struct Array64 {
    Elem64* data;
    uint32_t capacity;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
};
}

extern "C" void sub_1412a71b0(void* sortArray /* src: GUESS (medium) */, void* cmp /* src: GUESS (medium) */, unsigned lo, unsigned hi) {
    char tmp1[64];
    char tmp2[64];
    Array64* arr = static_cast<Array64*>(sortArray);

    if (lo < hi) {
        do {
            Elem64* base = arr->data;
            unsigned i = lo;
            unsigned j = hi;
            Elem64* pivotPtr = &base[lo];
            if (lo < hi) {
                for (;;) {
                    base = arr->data;
                    int32_t pivotKey = pivotPtr->key;
                    while (base[j].key > pivotKey) {
                        --j;
                        if (i >= j)
                            goto partition_done;
                    }
                    while (base[i].key < pivotKey || base[i].key <= pivotKey) {
                        ++i;
                        if (i >= j)
                            goto partition_done;
                    }
                    MemSwapViaTemp(&base[i], &base[j], tmp1, 0x40u);
                }
            }
        partition_done:
            MemSwapViaTemp(&base[lo], &base[j], tmp2, 0x40u);
            if (j)
                sub_1412a71b0(arr, cmp, lo, j - 1);
            if (j >= arr->size - 1)
                break;
            lo = j + 1;
        } while (lo < hi);
    }
}
