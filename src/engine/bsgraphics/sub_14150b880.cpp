// name: NiTPrimitiveArray::SetAt  // src: GUESS (confidence: high) (Gamebryo SetAt signature; grows logical size past index; tracks non-null element count on slot trans)
// sub_14150b880: NiTPrimitiveArray<ImageSpaceEffect*>::SetAt(idx, const T& elem) -- data +0x8, size u16 +0x12,
// element count u16 +0x14.

namespace {
// Struct_14150b880_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14150b880_elem {
    void* item;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14150b880_elem) == 0x8, "Struct_14150b880_elem layout");
}

namespace {
// Struct_14150b880_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14150b880_array {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x2];
    unsigned short size;               // 12  src: GUESS (low)
    unsigned short elementCount;               // 14  src: GUESS (low)
    unsigned char _pad_16[0x2];
};
static_assert(sizeof(Struct_14150b880_array) == 0x18, "Struct_14150b880_array layout");
}
extern "C" void sub_14150b880(Struct_14150b880_array* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_14150b880_elem* elem /* src: GUESS (medium) */) {
    unsigned short& size = array->size;  // src: GUESS (medium)
    unsigned short& elementCount = array->elementCount;  // src: GUESS (medium)
    void** data;  // src: GUESS (medium)
    if (index >= size) {
        // Grow the logical size to cover the new index.
        size = index + 1;
        if (elem->item)
            ++elementCount;
        data = (void**)array->entries;
    } else {
        data = (void**)array->entries;
        // Track whether the slot goes from empty to filled or filled to empty.
        if (elem->item) {
            if (!data[index])
                ++elementCount;
        } else if (data[index]) {
            --elementCount;
        }
    }
    data[index] = elem->item;
}
