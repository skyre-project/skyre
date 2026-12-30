// name: BinarySearchLowerBound  // src: GUESS (confidence: medium) (halving binary search over 0x38-byte records, predicate decides advance, returns insertion index)
#include "skd_ints.h"

namespace {
// Struct_140e46df0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e46df0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_140e46df0_unk00_el) == 0x38, "Struct_140e46df0_unk00_el layout");
}
// Binary search (lower-bound style) over 0x38-byte records using predicate compare(elem, key); returns index.

namespace {
// Struct_140e46df0_records: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e46df0_records {
    Struct_140e46df0_unk00_el* elements;   // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e46df0_records) == 0x10, "Struct_140e46df0_records layout");
}
extern "C" __int64 sub_140e46df0(Struct_140e46df0_records* records /* src: GUESS (medium) */, __int64 key /* src: GUESS (medium) */, unsigned int (*compare /* src: GUESS (medium) */)(__int64, __int64)) {
    __int64 remaining = records->count;  // src: GUESS (medium) element count
    __int64 index = 0;  // src: GUESS (medium) current lower bound
    while (remaining > 0) {
        s64 half = remaining >> 1;  // src: GUESS (high) half of remaining range
        __int64 mid = half + index;  // src: GUESS (high) probe position
        if (compare((__int64)(records->elements)[mid].unk00, key)) {
            index = mid + 1;
            remaining = remaining - half - 1;
        } else {
            remaining = half;
        }
    }
    return index;  // src: GUESS (low)
}
