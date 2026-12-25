// name: hkAlgorithm_quickSortRecursive_int  // src: GUESS (confidence: high) (Havok hkAlgorithm::quickSortRecursive<int, hkAlgorithm::less<int>> shape: middle pivot, Hoare partition, recurse left, iterate right; the 4th argument is the empty comparator passed by value)
#include "skd_ints.h"
// rcx = int array, edx = lo, r8d = hi (inclusive), r9b = comparator byte (only forwarded).
extern "C" void sub_140b29180(int* arr, int lo, int hi, unsigned char cmp) {
    s64 i = lo;
    for (;;) {
        int j32 = hi;
        s64 j = hi;
        int i32 = lo;
        int pivot = arr[(long long)(hi + lo) >> 1];
        do {
            while (arr[i] < pivot) {
                ++i;
                ++i32;
            }
            while (pivot < arr[j]) {
                --j;
                --j32;
            }
            if (j < i)
                break;
            if (j != i) {
                int t = arr[j];
                arr[j] = arr[i];
                arr[i] = t;
            }
            --j32;
            --j;
            ++i32;
            ++i;
        } while (i <= j);
        if (lo < j32)
            sub_140b29180(arr, lo, j32, cmp);
        if (i32 >= hi)
            break;
        lo = i32;
    }
}
