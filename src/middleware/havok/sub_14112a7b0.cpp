// name: hkAlgorithm::quickSortRecursive<hkpMoppCompilerPrimitive, hkAlgorithm::less<hkpMoppCompilerPrimitive> >  // src: HAVOK_SDK (called from a matched function 0.743; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkAlgorithm::quickSortRecursive<hkpMoppCompilerPrimitive,hkAlgorithm::less<hkpMoppCompilerPrimitive> >(hkpMoppCompilerPrimitive *,int,int,hkAlgorithm::less<hkpMoppCompilerPrimitive>))
// sub_14112a7b0: quicksort 20-byte records by float key at +8
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Elem20 {
    uint32_t d0;
    uint32_t d1;
    float key;
    uint32_t d3;
    uint32_t d4;
};
}

extern "C" void sub_14112a7b0(Elem20* arr, int left, int right, bool order /* src: GUESS (low) */) {
    s64 i64 = left;
    while (true) {
        int j = right;
        s64 j64 = right;
        int i = left;
        Elem20 pivot_elem = arr[(int64_t)(left + right) >> 1];
        float pivot = pivot_elem.key;
        do {
            while (pivot > arr[i64].key) {
                ++i;
                ++i64;
            }
            while (pivot < arr[j64].key) {
                --j;
                --j64;
            }
            if (j64 < i64)
                break;
            if (j64 != i64) {
                Elem20 tmp = arr[j64];
                arr[j64] = arr[i64];
                arr[i64] = tmp;
            }
            --j;
            --j64;
            ++i;
            ++i64;
        } while (i64 <= j64);

        if (left < j)
            sub_14112a7b0(arr, left, j, order);
        if (i >= right)
            break;
        left = i;
    }
}
