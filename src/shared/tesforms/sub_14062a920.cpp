// name: BinarySearchSortedArray  // src: GUESS (confidence: low) (binary search over self's pointer array at offset 0 with count at 0x10, comparator-driven, writes fo)
// Binary search over pointer array with comparator; writes found-flag to *found, returns index.
#include "types/_nested.h"

namespace {
// Struct_14062a920_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062a920_found {
    unsigned char isFound;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14062a920_found) == 0x8, "Struct_14062a920_found layout");
}

namespace {
// Struct_14062a920_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062a920_key {
    void* item;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062a920_key) == 0x8, "Struct_14062a920_key layout");
}

extern "C" int sub_14062a920(clib::BSTArray<void>* self /* src: GUESS (low) */, Struct_14062a920_key* key /* src: GUESS (medium) */, int (*compare)(void*, void*) /* src: GUESS (medium) */, Struct_14062a920_found* found /* src: GUESS (high) */) {
    found->isFound = 0;
    int lo = 0;  // src: GUESS (medium)
    int count = self->size;  // src: GUESS (medium)
    int result = -1;  // src: GUESS (medium)
    if (!count)
        return 0;
    int hi = count - 1;  // src: GUESS (medium)
    if (hi < 0)
        return lo;  // src: GUESS (low)
    while (result == -1) {
        int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
        size_t midIndex = (size_t)(unsigned)mid;  // src: GUESS (medium)
        void** data = (void**)self->data;  // src: GUESS (medium)
        int cmp = compare(key->item, data[midIndex]);  // src: GUESS (medium)
        if (cmp <= 0) {
            if (cmp >= 0) {
                result = lo + ((hi - lo) >> 1);
                found->isFound = 1;
            } else {
                hi = mid - 1;
            }
        } else {
            lo = mid + 1;
        }
        if (lo > hi) {
            if (result == -1)
                return lo;  // src: GUESS (low)
            return result;
        }
    }
    return result;
}
