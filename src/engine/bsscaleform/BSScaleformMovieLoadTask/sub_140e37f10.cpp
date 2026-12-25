// name: GAlg::LowerBoundIndexed  // src: GUESS (confidence: high) (binary search over 16-byte records: the first index for which the predicate against the key is false)
// Binary-search partition over 16-byte records: returns first index in [first,last) where pred(elem,key) is false (lower_bound-style).
#include <windows.h>
#include "skd_ints.h"

extern "C" __int64 sub_140e37f10(u64* records /* src: GUESS (medium) */, s64 first /* src: GUESS (medium) */, s64 last /* src: GUESS (medium) */, s64 key /* src: GUESS (medium) */, unsigned int (*pred)(__int64, __int64) /* src: GUESS (medium) */) {
    s64 count = last - first;  // src: GUESS (medium)
    s64 idx = first;  // src: GUESS (medium)
    while (count > 0) {
        if (pred(*records + 0x10 * ((count >> 1) + idx), key)) {
            idx += (count >> 1) + 1;
            count += 0xFFFFFFFFFFFFFFFFull - (count >> 1);
        } else {
            count >>= 1;
        }
    }
    return idx;  // src: GUESS (low)
}
