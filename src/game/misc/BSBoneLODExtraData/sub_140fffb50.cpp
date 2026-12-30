// name: BSBoneLODExtraData::FindIndexByKey  // src: GUESS (confidence: low) (binary search over 16-byte keyed entries, sets found flag, returns index or insertion point)
// sub_140fffb50: cloned from sub_140872550 (same instruction shape; address references re-pointed by shapeclone.py)
// binary search over sorted array of 16-byte entries keyed by uint32; returns index or insertion point
#include "types/_nested.h"

namespace {
// Struct_140fffb50_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fffb50_data_el {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
};
static_assert(sizeof(Struct_140fffb50_data_el) == 0x10, "Struct_140fffb50_data_el layout");
}

// Opaque_140fffb50_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fffb50_unused;
extern "C" unsigned int sub_140fffb50(clib::BSTArray<void>* self /* src: GUESS (low) */, unsigned int* key /* src: GUESS (medium) */, Opaque_140fffb50_unused* unused /* src: GUESS (low) */, bool* found /* src: GUESS (medium) */) {
    *found = 0;
    int hi = self->size;  // src: GUESS (medium) entry count at +0x10
    unsigned int lo = 0;  // src: GUESS (medium) lower bound of search range
    unsigned int res = 0xFFFFFFFFu;  // src: GUESS (medium) matched index, or sentinel if none
    if (hi == 0)
        return lo;
    hi = hi - 1;  // src: GUESS (medium) upper bound (inclusive)
    if (hi < 0)
        return lo;
    do {
        if (res != 0xFFFFFFFFu)
            return res;
        unsigned int mid = lo + ((int)(hi - lo) >> 1);  // src: GUESS (medium) midpoint of range
        unsigned int v = ((Struct_140fffb50_data_el*)self->data)[(unsigned long long)mid].key;  // src: GUESS (medium) key of entry at mid
        if (*key > v) {
            lo = mid + 1;
        } else if (*key >= v) {
            res = mid;
            *found = 1;
        } else {
            hi = mid - 1;
        }
    } while ((int)lo <= hi);
    if (res == 0xFFFFFFFFu)
        return lo;
    return res;
}
