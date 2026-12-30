// name: BinarySearchSortedRecords  // src: GUESS (confidence: medium) (binary search on 16-byte records keyed by first dword, returns insertion or match index and sets fou)
// Binary search over a sorted array of 16-byte records; returns insertion index or match index, sets *found on exact match.
#include "types/_nested.h"

namespace {
// Struct_14071ab10_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14071ab10_data_el {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
};
static_assert(sizeof(Struct_14071ab10_data_el) == 0x10, "Struct_14071ab10_data_el layout");
}

// Opaque_14071ab10_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14071ab10_ctx;

namespace {
// Struct_14071ab10_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071ab10_found {
    unsigned char isFound;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14071ab10_found) == 0x8, "Struct_14071ab10_found layout");
}
extern "C" unsigned int sub_14071ab10(clib::BSTArray<void>* table /* src: GUESS (medium) */, unsigned int* key /* src: GUESS (medium) */, Opaque_14071ab10_ctx* ctx /* src: GUESS (low) */, Struct_14071ab10_found* found /* src: GUESS (high) */) {
    found->isFound = 0;
    int hi = table->size;  // src: GUESS (medium) record count
    unsigned int lo = 0;  // src: GUESS (medium) lower bound
    unsigned int matchIndex = 0xFFFFFFFF;  // src: GUESS (medium) sentinel for no match
    if (!hi)
        return lo;  // src: GUESS (low)
    hi -= 1;
    if (hi < 0)
        return lo;  // src: GUESS (low)
    do {
        if (matchIndex != 0xFFFFFFFF)
            break;
        unsigned int mid = lo + ((unsigned int)(hi - (int)lo) >> 1);  // src: GUESS (high) midpoint
        unsigned int midKey = ((Struct_14071ab10_data_el*)table->data)[(size_t)mid].key;  // src: GUESS (medium) key at record
        if (*key > midKey) {
            lo = mid + 1;
        } else if (*key >= midKey) {
            matchIndex = mid;
            found->isFound = 1;
        } else {
            hi = (int)mid - 1;
        }
    } while ((int)lo <= hi);
    if (matchIndex == 0xFFFFFFFF)
        return lo;  // src: GUESS (low)
    return matchIndex;  // src: GUESS (low)
}
