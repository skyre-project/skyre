// name: QuickSortRange  // src: GUESS (confidence: medium) (recursive quicksort over 0x14-byte elements with comparator, pivot at range start, swap helper)
// sub_14123cd00: quicksort over 0x14-byte elements in a container (data at +0x08, count at +0x18) with a comparator
// (> 0 = "after the pivot"); pivot = the first element of the range. Called by sub_14123ea50 (movement planner).
// Retail structure kept: the element at j is compared again after each swap (from draft fk05, loop rewritten).
#include <stdint.h>
#include <stddef.h>

extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned int n);  // 140ce0f40: swap a <-> b through the scratch c

namespace {
struct Elem20 {
    char bytes[0x14];
};

struct Array20 {
    void* unk00;
    Elem20* data;  // +0x08
    void* unk10;
    unsigned int size;  // +0x18
};
static_assert(offsetof(Array20, size) == 0x18, "Array20 layout");

typedef int (*CompareFn)(const Elem20*, const Elem20*);
}

extern "C" void sub_14123cd00(Array20* arr /* src: GUESS (high) */, CompareFn cmp /* src: GUESS (high) */, unsigned int lo /* src: GUESS (high) */, unsigned int hi /* src: GUESS (high) */) {
    if (lo < hi) {
        unsigned int curHi = hi;  // src: GUESS (medium)
        unsigned int curLo = lo;  // src: GUESS (medium)
        do {
            Elem20* base = arr->data;
            unsigned int i = curLo;  // src: GUESS (medium)
            unsigned int j = curHi;  // src: GUESS (medium)
            const Elem20* pivot = &base[curLo];  // src: GUESS (medium)
            if (curLo < curHi) {
                do {
                    for (;;) {
                        if (cmp(&arr->data[j], pivot) > 0)
                            break;
                        for (;;) {
                            if (cmp(&arr->data[i], pivot) > 0)
                                break;
                            if (++i >= j)
                                goto partition_done;
                        }
                        char swapTmp[24];  // src: GUESS (low)
                        MemSwapViaTemp(&arr->data[i], &arr->data[j], swapTmp, 0x14u);
                    }
                    --j;
                } while (i < j);
            partition_done:
                base = arr->data;
                curHi = hi;
            }
            char pivotTmp[32];  // src: GUESS (low)
            MemSwapViaTemp(&base[curLo], &base[j], pivotTmp, 0x14u);
            if (j != 0)
                sub_14123cd00(arr, cmp, curLo, j - 1);
            if (j >= arr->size - 1)
                break;
            curLo = j + 1;
        } while (curLo < curHi);  // curLo == j + 1 here
    }
}
