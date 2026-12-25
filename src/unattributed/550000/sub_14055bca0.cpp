// name: QuickSortByLeadingFloatDesc  // src: GUESS (confidence: medium) (recursive quicksort on 8-byte elements, compares leading float descending, swaps in partition loop)
// sub_14055bca0: quicksort of 8-byte elements keyed by leading float (descending)
#include <stdint.h>

// Opaque_14055bca0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055bca0_ctx;

namespace {

struct ArrayHdr {
    uint64_t* data;
    uint64_t unk8;
    uint32_t size;
};

}  // namespace

extern "C" void sub_14055bca0(ArrayHdr* arr /* src: GUESS (medium) */, Opaque_14055bca0_ctx* ctx /* src: GUESS (low) */, unsigned int lo /* src: GUESS (medium) */, unsigned int hi /* src: GUESS (medium) */) {
    if (lo < hi) {
        unsigned int curLo = lo;  // src: GUESS (medium)
        do {
            uint64_t* base = arr->data;  // src: GUESS (medium)
            unsigned int i = curLo;  // src: GUESS (medium)
            uintptr_t pivotIdx = curLo;  // src: GUESS (medium)
            unsigned int j = hi;  // src: GUESS (medium)
            float* pivotPtr = (float*)(base + pivotIdx);  // src: GUESS (medium)
            if (curLo < hi) {
                for (;;) {
                    base = arr->data;
                    float pivotVal = *pivotPtr;  // src: GUESS (medium)
                    while (pivotVal > *(float*)&base[j]) {
                        --j;
                        if (i >= j)
                            goto partitioned;
                    }
                    while (pivotVal <= *(float*)&base[i]) {
                        ++i;
                        if (i >= j)
                            goto partitioned;
                    }
                    uint64_t tmp = base[j];  // src: GUESS (low)
                    uint64_t tmp2 = base[i];  // src: GUESS (low)
                    base[i] = tmp;
                    base[j] = tmp2;
                }
            }
        partitioned:
            // move pivot into its final slot at j
            uint64_t v = base[pivotIdx];  // src: GUESS (low)
            base[pivotIdx] = base[j];
            base[j] = v;
            if (j)
                sub_14055bca0(arr, ctx, curLo, j - 1);
            if (j >= arr->size - 1)
                break;
            curLo = j + 1;
        } while (curLo < hi);
    }
}
