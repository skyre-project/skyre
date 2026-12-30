// name: BSTArrayBase_EraseRange  // src: GUESS (confidence: low) (erases a start/count range, shifts tail via sub_140ce0980, decrements count at +0x18, data at +0x8, )
// Erase a range [a2, a2+a3) from the array at a1 (count at +0x18), shifting the tail via sub_140ce0980.

// Opaque_141514470_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141514470_data;

namespace {
// Struct_141514470_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141514470_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141514470_self) == 0x20, "Struct_141514470_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_141514470(Struct_141514470_self* self /* src: GUESS (medium) */, int start /* src: GUESS (medium) */, int eraseCount /* src: GUESS (medium) */) {
    int count = self->count;  // src: GUESS (high) element count at +0x18
    int* countPtr = &self->count;  // src: GUESS (high) same field, written back below
    Opaque_141514470_data* data = (Opaque_141514470_data*)self->entries;  // src: GUESS (medium) data pointer at +0x8
    if (eraseCount == count) {
        // Erasing everything: just clear the count if there is storage.
        if (data)
            *countPtr = 0;
    } else {
        // sub_140ce0980 is ArrayBase::MoveElements: shifts the tail down over the erased range.
        BSTArrayBase_MoveItems(&self->count, data, start, start + eraseCount, count - start - eraseCount, 8);
        *countPtr -= eraseCount;
    }
}
