// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (removes a run of elements, shifts the tail down via sub_140ce0980 elemSize 0x18, decrements the coun)
// sub_1411c7150: if count field equals a3, clear it when the base pointer is set; else compact via sub_140ce0980 and subtract a3 from the count.
// sub_140ce0980 is ArrayBase::MoveElements (known name, comment only).

// Opaque_1411c7150_elements: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411c7150_elements;

namespace {
// Struct_1411c7150_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c7150_self {
    unsigned char _pad_0[0x8];
    void* elements;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411c7150_self) == 0x20, "Struct_1411c7150_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1411c7150(Struct_1411c7150_self* self, int index /* src: GUESS (low) */, int removeCount /* src: GUESS (medium) */) {
    int count = self->count;  // src: GUESS (medium)
    int* countPtr = &self->count;  // src: GUESS (medium)
    Opaque_1411c7150_elements* elements = (Opaque_1411c7150_elements*)self->elements;  // src: GUESS (medium)
    if (removeCount == count) {
        if (elements)
            *countPtr = 0;
    } else {
        // Compact the array: move the tail down over the removed range, then shrink the count.
        BSTArrayBase_MoveItems(&self->count, elements, index, index + removeCount, count - index - removeCount, 0x18);
        *countPtr -= removeCount;
    }
}
