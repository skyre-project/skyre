// name: G_LowerBound<GArray<GFxTextKeyMap::KeyMapEntry>>  // src: GUESS (confidence: medium) (binary search over the 16-byte key entries with a comparison function)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d8bc90: binary search (lower_bound-style) over 16-byte records with predicate a3; returns index.
#include "skd_ints.h"

namespace {
// Struct_140d8bc90_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d8bc90_unk00_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140d8bc90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8bc90_a1 {
    void* items;                        // 00  src: GUESS (medium)
    long long itemCount;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8bc90_a1) == 0x10, "Struct_140d8bc90_a1 layout");
}
extern "C" long long sub_140d8bc90(Struct_140d8bc90_a1* self /* src: GUESS (medium) */, s64 searchKey /* src: GUESS (medium) */, unsigned int (*function /* src: GUESS (medium) */)(void*, long long)) {
    s64 unk08 = self->itemCount;
    s64 result = 0;
    while (unk08 > 0) {
        s64 half = unk08 >> 1;
        if (function((char*)&((Struct_140d8bc90_unk00_el*)self->items)[(half + result)], searchKey)) {
            result += half + 1;
            unk08 += -1 - half;
        } else {
            unk08 = half;
        }
    }
    return result;
}
