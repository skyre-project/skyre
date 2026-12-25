// name: BinarySearchLowerBound  // src: GUESS (confidence: medium) (lower_bound loop over an array of pointers with a comparator; returns first index not less than key)
#include "skd_ints.h"
// Binary search (lower_bound style) over *a1[] in [a2,a3) using comparator a5(elem, *a4); returns index.

extern "C" __int64 sub_140e37fb0(s64* array /* src: GUESS (medium) */, s64 first /* src: GUESS (medium) */, s64 last /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */, unsigned (*less)(__int64, __int64) /* src: GUESS (medium) */) {
    s64 count = last - first;  // src: GUESS (medium)
    __int64 lo = first;  // src: GUESS (medium)
    while (count > 0) {
        __int64 mid = (count >> 1) + lo;  // src: GUESS (medium)
        if (less(*(__int64*)(*array + 8 * mid), *key)) {
            lo = mid + 1;
            count += -1 - (count >> 1);
        } else {
            count >>= 1;
        }
    }
    return lo;  // src: GUESS (low)
}
