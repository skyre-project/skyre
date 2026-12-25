// name: BinarySearchPointerArray  // src: GUESS (confidence: medium) (binary search over sorted pointer array with comparator, returns index and sets found flag)
// sub_14082a5b0: binary search over a sorted pointer array (count at +0x10) using comparator *a3; sets *a4 on exact match.
#include "types/_nested.h"
extern "C" unsigned int sub_14082a5b0(clib::BSTArray<void>* container /* src: GUESS (medium) */, __int64 key /* src: GUESS (medium) */, __int64(__fastcall** comparator)(__int64, __int64) /* src: GUESS (medium) */, char* found /* src: GUESS (medium) */) {
    unsigned int lo = 0;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    unsigned int result = 0xFFFFFFFF;  // src: GUESS (medium)
    int hi;  // src: GUESS (medium)
    *found = 0;
    count = (int)container->size;
    if (!count)
        return 0;
    hi = count - 1;
    if (hi < 0)
        return lo;  // src: GUESS (low)
    while (result == 0xFFFFFFFF) {
        // midpoint without overflow; comparator decides which half to keep
        int mid = (int)lo + (((int)hi - (int)lo) >> 1);  // src: GUESS (medium)
        int cmp = (int)(*comparator)(key, (long long)container->data + 8 * (__int64)mid);  // src: GUESS (medium)
        if (cmp <= 0) {
            if (cmp >= 0) {
                result = (unsigned int)((int)lo + (((int)hi - (int)lo) >> 1));
                *found = 1;
            } else {
                hi = mid - 1;
            }
        } else {
            lo = (unsigned int)(mid + 1);
        }
        if ((int)lo > hi) {
            if (result == 0xFFFFFFFF)
                return lo;  // src: GUESS (low)
            return result;
        }
    }
    return result;
}
