// name: AreEqual  // src: GUESS (confidence: medium) (same count and the same 24-byte items; sub_140ab3f20 compares members of two descriptions with it)
// Compares two arrays of 24-byte items.
#include <stdint.h>

namespace {
struct Item_140ab4e20 {  // src: SHAPE
    uint64_t unk00;
    uint64_t unk08;
    int unk10;
    int pad14;
};
struct Array_140ab4e20 {  // hkArray  src: SHAPE
    const Item_140ab4e20* data;
    int size;
};
}

extern "C" bool* sub_140ab4e20(bool* result, const Array_140ab4e20* a, const Array_140ab4e20* b) {
    *result = false;
    if (a->size != b->size)
        return result;
    const Item_140ab4e20* other = b->data;
    for (const Item_140ab4e20 *item = a->data, *end = item + a->size; item < end; ++item, ++other)
        if (item->unk00 != other->unk00 || item->unk08 != other->unk08 || item->unk10 != other->unk10)
            return result;
    *result = true;
    return result;
}
