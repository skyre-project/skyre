// name: BinarySearchLowerBound  // src: GUESS (confidence: medium) (halving loop over 4-byte elements, comparator against a 16-bit key, returns first non-matching index)
#include "skd_ints.h"
// Binary search over 4-byte elements: returns first index in [first,last) where comparator(elem, *key) is false.
extern "C" long long sub_140cfc260(s64 base /* src: GUESS (medium) */, s64 first /* src: GUESS (medium) */, s64 last /* src: GUESS (medium) */, unsigned short* key /* src: GUESS (medium) */, unsigned char (*comp)(long long, unsigned short) /* src: GUESS (medium) */) {
    s64 count = last - first;  // src: GUESS (medium)
    s64 lo = first;  // src: GUESS (medium)
    while (count > 0) {
        s64 mid = (count >> 1) + lo;  // src: GUESS (medium)
        if (comp(base + 4 * mid, *key)) {
            lo = mid + 1;
            count += -1 - (count >> 1);
        } else {
            count >>= 1;
        }
    }
    return lo;  // src: GUESS (low)
}
