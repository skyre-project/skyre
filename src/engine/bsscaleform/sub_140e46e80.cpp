// name: FindLowerBoundIndex  // src: GUESS (confidence: medium) (binary search over 0x38-byte records, predicate-driven, returns first index where pred is false)
#include "skd_ints.h"
// lower-bound binary search over 0x38-byte records using comparator a5; returns first index where a5 is false

extern "C" long long sub_140e46e80(s64* records /* src: GUESS (medium) */,
                                   s64 first /* src: GUESS (medium) */,
                                   s64 last /* src: GUESS (medium) */,
                                   s64 key /* src: GUESS (medium) */,
                                   unsigned int (*pred)(long long, long long) /* src: GUESS (medium) */) {
    s64 count = last - first;  // src: GUESS (high)
    s64 lo = first;  // src: GUESS (high)
    while (count > 0) {
        s64 mid = (count >> 1) + lo;  // src: GUESS (high)
        if (pred(*records + 0x38 * mid, key)) {
            lo = mid + 1;
            count += -1 - (count >> 1);
        } else {
            count >>= 1;
        }
    }
    return lo;  // src: GUESS (low)
}
