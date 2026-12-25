// name: BinarySearchSortedKeys  // src: GUESS (confidence: medium) (binary search over 64-bit keys with comparator; returns index or insertion point and sets found flag)
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" int sub_140963d40(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */,
                             int (*cmp)(unsigned long long, unsigned long long), bool* found /* src: GUESS (high) */) {
    *found = 0;
    int lo = 0;  // src: GUESS (medium)
    int count = array->size;  // src: GUESS (low)
    int result = -1;  // src: GUESS (medium)
    if (!count)
        return 0;
    int hi = count - 1;  // src: GUESS (medium)
    if (hi < 0)
        return lo;  // src: GUESS (low)
    while (result == -1) {
        // Midpoint without overflow; hi and lo are inclusive bounds.
        int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
        int cmpResult = cmp(*key, ((unsigned long long*)array->data)[mid]);  // src: GUESS (medium)
        if (cmpResult <= 0) {
            if (cmpResult >= 0) {
                result = lo + ((hi - lo) >> 1);
                *found = 1;
            } else {
                hi = mid - 1;
            }
        } else {
            lo = mid + 1;
        }
        if (lo > hi) {
            // Not found: return the insertion point.
            if (result == -1)
                return lo;  // src: GUESS (low)
            return result;
        }
    }
    return result;
}
