// name: FindSortedRecordIndex  // src: GUESS (confidence: medium) (binary search over 16-byte records keyed by dword at +0, count at +0x10, sets found flag and returns)
// Binary search over 16-byte records (dword key at +0, count at +0x10); sets *a4 on exact match.
#include "types/_nested.h"

namespace {
// Struct_14048cbe0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14048cbe0_data_el {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
};
static_assert(sizeof(Struct_14048cbe0_data_el) == 0x10, "Struct_14048cbe0_data_el layout");
}

namespace {
// Struct_14048cbe0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14048cbe0_found {
    unsigned char isFound;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14048cbe0_found) == 0x8, "Struct_14048cbe0_found layout");
}
extern "C" unsigned sub_14048cbe0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned* key /* src: GUESS (high) */, __int64 unusedArg /* src: GUESS (low) */, Struct_14048cbe0_found* found /* src: GUESS (high) */) {
    found->isFound = 0;
    int count = self->size;  // src: GUESS (high)
    unsigned lo = 0;  // src: GUESS (medium)
    unsigned matchIndex = 0xFFFFFFFFu;  // src: GUESS (high)
    if (!count)
        return lo;  // src: GUESS (low)
    int hi = count - 1;  // src: GUESS (medium)
    if (hi < 0)
        return lo;  // src: GUESS (low)
    while (matchIndex == 0xFFFFFFFFu) {
        unsigned mid = lo + (unsigned)((int)(hi - (int)lo) >> 1);  // src: GUESS (medium)
        unsigned midKey = ((Struct_14048cbe0_data_el*)self->data)[(size_t)mid].key;  // src: GUESS (medium)
        if (*key > midKey) {
            lo = mid + 1;
        } else if (*key >= midKey) {
            matchIndex = lo + (unsigned)((int)(hi - (int)lo) >> 1);
            found->isFound = 1;
        } else {
            hi = (int)mid - 1;
        }
        if ((int)lo > hi) {
            if (matchIndex == 0xFFFFFFFFu)
                return lo;  // src: GUESS (low)
            return matchIndex;  // src: GUESS (low)
        }
    }
    return matchIndex;  // src: GUESS (low)
}
