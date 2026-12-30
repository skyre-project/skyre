// name: BSTArray_RemoveRange  // src: GUESS (confidence: low) (removes `count` elements at `index` from a counted array data at +0x8, count at +0x18, returns old c)
// Removes `count` elements at `index` from a counted array (data at +0x8, count at +0x18).

// Opaque_1406c2410_elements: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c2410_elements;

namespace {
// Struct_1406c2410_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c2410_self {
    unsigned char _pad_0[0x8];
    void* elements;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406c2410_self) == 0x20, "Struct_1406c2410_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_1406c2410(Struct_1406c2410_self* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned int oldCount = self->count;  // src: GUESS (medium)
    unsigned int* countPtr = &self->count;  // src: GUESS (medium)
    Opaque_1406c2410_elements* elements = (Opaque_1406c2410_elements*)self->elements;  // src: GUESS (medium)
    // Removing the whole array just resets the count; otherwise shift the tail down.
    if (count == (int)oldCount) {
        if (elements)
            *countPtr = 0;
    } else {
        BSTArrayBase_MoveItems(&self->count, elements, index, index + count, (int)oldCount - index - count, 8);  // src: GUESS (low)
        *countPtr -= count;
    }
    return oldCount;  // src: GUESS (low)
}
