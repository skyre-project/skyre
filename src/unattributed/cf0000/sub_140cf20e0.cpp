// name: BinarySearchWithComparator  // src: GUESS (confidence: low) (binary search over 0x18-byte records with comparator callback)
#include "types/_nested.h"
#include <windows.h>

namespace {
// Struct_140cf20e0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf20e0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140cf20e0_data_el) == 0x18, "Struct_140cf20e0_data_el layout");
}

// Opaque_140cf20e0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cf20e0_key;

namespace {
// Struct_140cf20e0_outFound: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf20e0_outFound {
    unsigned char isFound;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140cf20e0_outFound) == 0x8, "Struct_140cf20e0_outFound layout");
}

extern "C" unsigned int sub_140cf20e0(clib::BSTArray<void>* records /* src: GUESS (medium) (record array header: data pointer at +0, count at +0x10) */,
                                      Opaque_140cf20e0_key* key /* src: GUESS (medium) (search key passed to comparator) */,
                                      int (**comparator)(void*, void*) /* src: GUESS (medium) (comparator function pointer) */,
                                      Struct_140cf20e0_outFound* outFound /* src: GUESS (medium) (out: set to 1 when key is found) */) {
    int lo = 0;  // src: GUESS (high) (lower bound of search range)
    int count;  // src: GUESS (high) (element count read from +0x10)
    int found = -1;  // src: GUESS (high) (matched index, -1 while not found)
    int hi;  // src: GUESS (high) (upper bound of search range)
    long long mid64;  // src: GUESS (medium) (midpoint, widened for pointer offset)
    int cmp;  // src: GUESS (high) (comparator result)
    outFound->isFound = 0;
    count = records->size;
    if (!count)
        return 0;
    hi = count - 1;
    if (hi < 0)
        return lo;
    // Loop until a match is found or the range collapses.
    while (found == -1) {
        mid64 = lo + ((hi - lo) >> 1);
        cmp = (*comparator)(key, ((Struct_140cf20e0_data_el*)records->data)[mid64].unk00);
        if (cmp <= 0) {
            if (cmp >= 0) {
                found = lo + ((hi - lo) >> 1);
                outFound->isFound = 1;
            } else {
                hi = (int)mid64 - 1;
            }
        } else {
            lo = (int)mid64 + 1;
        }
        if (lo > hi) {
            if (found == -1)
                return lo;
            return found;
        }
    }
    return found;
}
