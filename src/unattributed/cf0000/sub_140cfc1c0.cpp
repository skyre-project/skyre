// name: BinarySearchLowerBound  // src: GUESS (confidence: low) (halving-range loop over 4-byte elements with a 16-bit key comparator, returns insertion index; no ca)
#include "skd_ints.h"
// sub_140cfc1c0: binary search over uint32 array using comparator a5(elem*, key16); returns insertion index.
extern "C" long long sub_140cfc1c0(char* elements /* src: GUESS (medium) */, s64 first /* src: GUESS (medium) */, s64 end /* src: GUESS (medium) */, unsigned short* key /* src: GUESS (medium) */, unsigned char (*compare)(char*, unsigned short) /* src: GUESS (medium) */) {
    s64 remaining = end - first;  // src: GUESS (medium)
    long long lo = first;  // src: GUESS (medium)
    while (remaining > 0) {
        long long mid = (remaining >> 1) + lo;  // src: GUESS (medium)
        if (compare(elements + 4 * mid, *key)) {
            lo = mid + 1;
            remaining += -1 - (remaining >> 1);
        } else {
            remaining >>= 1;
        }
    }
    return lo;  // src: GUESS (low)
}
