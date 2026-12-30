// name: tSortedArray_BinarySearch  // src: GUESS (confidence: low) (binary search over a sorted pointer array with count at +0x10, comparator callback, sets found flag)
// Binary search over a sorted pointer array (count at +0x10) via comparator; sets *found on exact match.
#include "types/_nested.h"

// Opaque_14018daa0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14018daa0_key;

namespace {
// Struct_14018daa0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018daa0_found {
    unsigned char isFound;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14018daa0_found) == 0x8, "Struct_14018daa0_found layout");
}
extern "C" int sub_14018daa0(clib::BSTArray<void>* sortedArray /* src: GUESS (medium) */, Opaque_14018daa0_key* key /* src: GUESS (medium) */, int (**compare)(void*, void*) /* src: GUESS (medium) */, Struct_14018daa0_found* found /* src: GUESS (medium) */) {
    int lo = 0;  // src: GUESS (medium)
    int count;  // src: GUESS (high)
    int match = -1;  // src: GUESS (medium)
    int hi;  // src: GUESS (medium)
    int mid;  // src: GUESS (medium)
    int cmp;  // src: GUESS (medium)
    found->isFound = 0;
    count = sortedArray->size;
    if (!count)
        return 0;
    hi = count - 1;
    if (hi < 0)
        return lo;  // src: GUESS (low)
    while (match == -1) {
        mid = lo + ((hi - lo) >> 1);
        cmp = (*compare)(key, (((void**)sortedArray->data))[mid]);
        if (cmp <= 0) {
            if (cmp >= 0) {
                match = lo + ((hi - lo) >> 1);
                found->isFound = 1;
            } else {
                hi = mid - 1;
            }
        } else {
            lo = mid + 1;
        }
        if (lo > hi) {
            if (match == -1)
                return lo;  // src: GUESS (low)
            return match;  // src: GUESS (low)
        }
    }
    return match;  // src: GUESS (low)
}
