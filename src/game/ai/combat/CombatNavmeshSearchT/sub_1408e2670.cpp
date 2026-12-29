#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_1408e2670_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e2670_container {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408e2670_container) == 0x20, "Struct_1408e2670_container layout");
}
// sub_1408e2670  name: CombatNavmeshSearch::SortKeys  // src: GUESS (confidence: medium) (in-place quicksort of u64 keys, count at +0x18)
extern "C" void sub_1408e2670(Struct_1408e2670_container* container /* src: GUESS (medium) */, __int64 ctx /* src: GUESS (low) */, unsigned int first /* src: GUESS (medium) */, unsigned int last /* src: GUESS (medium) */);
// sub_1408e2670  name: ArrayQuickSortRecursive  // src: GUESS (confidence: high) (quicksort over an index range of an array; recurses on one part, loops on the other, passes functor)
extern "C" void sub_1408e2670(Struct_1408e2670_container* container /* src: GUESS (medium) */, __int64 ctx /* src: GUESS (low) */, unsigned int first /* src: GUESS (medium) */, unsigned int last /* src: GUESS (medium) */) {
    unsigned int left;  // src: GUESS (medium)
    unsigned int i;  // src: GUESS (medium)
    unsigned int j;  // src: GUESS (medium)
    __int64 keys;  // src: GUESS (medium)
    __int64 leftOff;  // src: GUESS (medium)
    u64* pivotPtr;  // src: GUESS (medium)
    unsigned __int64 pivot;  // src: GUESS (medium)
    __int64 tmp;  // src: GUESS (medium)
    u64* jPtr;  // src: GUESS (medium)
    unsigned __int64 val;  // src: GUESS (medium)
    if (first < last) {
        left = first;
        do {
            keys = container->unk08;
            i = left;
            j = last;
            leftOff = 8LL * left;
            pivotPtr = (u64*)(leftOff + keys);
            if (left < last) {
                while (1) {
                    keys = container->unk08;
                    pivot = *pivotPtr;
                    while (*(unsigned __int64*)(keys + 8LL * j) > pivot) {
                        if (i >= --j)
                            goto LABEL_7;
                    }
                    while (1) {
                        val = *(unsigned __int64*)(keys + 8LL * i);
                        if (val > pivot)
                            break;
                        if (++i >= j)
                            goto LABEL_7;
                    }
                    *(unsigned __int64*)(keys + 8LL * i) = *(unsigned __int64*)(keys + 8LL * j);
                    *(unsigned __int64*)(keys + 8LL * j) = val;
                }
            }
        LABEL_7:
            // Place the pivot at j, then recurse on the left part [left, j-1].
            tmp = *(__int64*)(leftOff + keys);
            jPtr = (u64*)(keys + 8LL * j);
            *(unsigned __int64*)(leftOff + keys) = *jPtr;
            *jPtr = tmp;
            if (j)
                sub_1408e2670(container, ctx, left, j - 1);
            if (j >= container->unk18 - 1)
                break;
            left = j + 1;
        } while (j + 1 < last);
    }
}
