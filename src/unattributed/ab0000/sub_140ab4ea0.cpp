// name: AreEqual  // src: GUESS (confidence: medium) (same count, and sub_140ab3ed0 finds every pair of 40-byte items equal; sub_140ab3f20 uses it)
// Compares two arrays of 40-byte items.
extern "C" bool* sub_140ab3ed0(const void* a, bool* result, const void* b);  // compares two items

namespace {
struct Item_140ab4ea0 {  // src: SHAPE
    unsigned char unk00[0x28];
};
struct Array_140ab4ea0 {  // hkArray  src: SHAPE
    const Item_140ab4ea0* data;
    int size;
};
}

extern "C" bool* sub_140ab4ea0(bool* result, const Array_140ab4ea0* a, const Array_140ab4ea0* b) {
    if (a->size != b->size) {
        *result = false;
        return result;
    }
    const Item_140ab4ea0* other = b->data;
    for (const Item_140ab4ea0 *item = a->data, *end = item + a->size; item < end; ++item, ++other) {
        bool isEqual;
        if (!*sub_140ab3ed0(item, &isEqual, other)) {
            *result = false;
            return result;
        }
    }
    *result = true;
    return result;
}
