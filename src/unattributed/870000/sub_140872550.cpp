// name: FindSortedKeyIndex  // src: GUESS (confidence: medium) (binary search over 16-byte entries keyed by uint32, returns index or insertion point and sets found )
// binary search over sorted array of 16-byte entries keyed by uint32; returns index or insertion point
#include "types/_nested.h"

namespace {
// Struct_140872550_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140872550_data_el {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
};
static_assert(sizeof(Struct_140872550_data_el) == 0x10, "Struct_140872550_data_el layout");
}

// Opaque_140872550_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140872550_unused;
extern "C" unsigned int sub_140872550(clib::BSTArray<void>* self, unsigned int* key /* src: GUESS (high) */, Opaque_140872550_unused* unused /* src: GUESS (low) */, bool* found /* src: GUESS (high) */) {  // src: GUESS (confidence: low) (read off the code: found -> bool*)
    *found = 0;
    int hiIdx = self->size;  // src: GUESS (medium) element count at +0x10
    unsigned int loIdx = 0;  // src: GUESS (medium)
    unsigned int resultIdx = 0xFFFFFFFFu;  // src: GUESS (medium) sentinel: no exact match yet
    if (hiIdx == 0)
        return loIdx;  // src: GUESS (low)
    hiIdx = hiIdx - 1;
    if (hiIdx < 0)
        return loIdx;  // src: GUESS (low)
    do {
        if (resultIdx != 0xFFFFFFFFu)
            return resultIdx;  // src: GUESS (low)
        unsigned int midIdx = loIdx + ((int)(hiIdx - loIdx) >> 1);  // src: GUESS (medium)
        unsigned int entryKey = ((Struct_140872550_data_el*)self->data)[(unsigned long long)midIdx].key;  // src: GUESS (medium) key stored in 16-byte entry
        if (*key > entryKey) {
            loIdx = midIdx + 1;
        } else if (*key >= entryKey) {
            resultIdx = midIdx;
            *found = 1;
        } else {
            hiIdx = midIdx - 1;
        }
    } while ((int)loIdx <= hiIdx);
    if (resultIdx == 0xFFFFFFFFu)
        return loIdx;  // src: GUESS (low)
    return resultIdx;  // src: GUESS (low)
}
