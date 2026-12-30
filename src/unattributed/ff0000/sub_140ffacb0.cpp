// name: ArrayRemoveRange  // src: GUESS (confidence: medium) (removes removeCount elements at index by shifting the tail down with 8-byte elements, then decrement)

namespace {
// Struct_140ffacb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ffacb0_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ffacb0_self) == 0x18, "Struct_140ffacb0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Removes removeCount entries starting at index from a 16-byte-header array (data at +0, count at +0x10).
extern "C" void sub_140ffacb0(Struct_140ffacb0_self* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    int count = self->count;  // src: GUESS (medium)
    int* countPtr = &self->count;  // src: GUESS (medium)
    char* data = (char*)self->entries;  // src: GUESS (medium)
    if (removeCount == count) {
        // Removing everything: just reset the count if there is storage.
        if (data)
            *countPtr = 0;
    } else {
        // Shift the tail down over the removed range (sub_140ce0980 = ArrayBase::MoveElements), then shrink the count.
        BSTArrayBase_MoveItems(&self->count, data, index, index + removeCount, count - index - removeCount, 8);
        *countPtr -= removeCount;
    }
}
