// name: QuickSortRange  // src: GUESS (confidence: medium) (recursive partition-then-recurse-left, loop-on-right over index range; pivot from sub_14018d3c0)
// sub_14018d4f0 -- recursive range split: partition [lo,hi] via sub_14018d3c0, recurse on the left part, loop on the right.
#include "types/Struct_14018d4f0.h"
extern "C" unsigned int QuickSortPartition_8d3c0(void* p, void* arg, unsigned int lo, unsigned int hi);  // 14018d3c0

extern "C" void sub_14018d4f0(Struct_14018d4f0* p /* src: GUESS (low) */, unsigned long long arg /* src: GUESS (low) */, unsigned int lo /* src: GUESS (medium) */, unsigned int hi /* src: GUESS (medium) */) {
    while (true) {
        if (hi <= lo) {
            return;
        }
        unsigned int split_index = QuickSortPartition_8d3c0(p, (void*)arg, lo, hi);  // src: GUESS (medium) partition result, the pivot position
        if (split_index != 0) {
            sub_14018d4f0(p, arg, lo, split_index - 1);
        }
        if ((unsigned int)((int)p->unk18 - 1) <= split_index) {
            break;
        }
        lo = split_index + 1;
    }
}
