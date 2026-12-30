// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (removes a count-sized range at index, memmove-shifts the tail via sub_140ce0980, decrements the coun)
// sub_1411c71b0: if a3 equals the stored count, zero it (when base non-null); else shift elements via sub_140ce0980 and reduce count by a3.

// Opaque_1411c71b0_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411c71b0_base;

namespace {
// Struct_1411c71b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c71b0_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411c71b0_self) == 0x20, "Struct_1411c71b0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1411c71b0(Struct_1411c71b0_self* self /* src: GUESS (medium) */, int index /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    int storedCount = self->count;  // src: GUESS (medium)
    int* countPtr = &self->count;  // src: GUESS (medium)
    Opaque_1411c71b0_base* base = (Opaque_1411c71b0_base*)self->entries;  // src: GUESS (medium)
    if (count == storedCount) {
        // Removing everything: just clear the count when there is a backing buffer.
        if (base)
            *countPtr = 0;
    } else {
        // Shift the tail down over the removed range, then shrink the count.
        BSTArrayBase_MoveItems(&self->count, base, index, index + count, storedCount - index - count, 0x20);
        *countPtr -= count;
    }
}
