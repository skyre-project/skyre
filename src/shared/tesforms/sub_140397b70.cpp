// name: sub_140397b70 binary search over sorted pointer array  // src: GUESS (confidence: medium) (sorted-array search with found flag)
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_140397b70_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140397b70_found {
    unsigned char isFound;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140397b70_found) == 0x8, "Struct_140397b70_found layout");
}

extern "C" int sub_140397b70(clib::BSTArray<void>* array /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */, int (*compare)(long long, long long) /* src: GUESS (medium) */, Struct_140397b70_found* found /* src: GUESS (high) */) {
    unsigned int lo = 0;  // src: GUESS (medium) lower search bound
    int count;  // src: GUESS (medium) element count at array + 0x10
    unsigned int index = 0xFFFFFFFF;  // src: GUESS (medium) match index, sentinel -1
    int hi;  // src: GUESS (medium) upper search bound
    int mid;  // src: GUESS (medium) midpoint
    int cmp;  // src: GUESS (medium) comparison result
    found->isFound = 0;
    count = array->size;
    if (!count)
        return 0;
    hi = count - 1;
    if (hi < 0)
        return lo;
    while (index == 0xFFFFFFFF) {
        mid = (int)lo + ((hi - (int)lo) >> 1);
        cmp = compare(*key, (((long long*)array->data))[mid]);
        if (cmp <= 0) {
            if (cmp >= 0) {
                index = mid;
                found->isFound = 1;
            } else {
                hi = mid - 1;
            }
        } else {
            lo = mid + 1;
        }
        if ((int)lo > hi) {
            if (index == 0xFFFFFFFF)
                return lo;
            return index;
        }
    }
    return index;
}
