// name: Array_RemoveRange  // src: GUESS (confidence: medium) (removes removeCount elements at index by shifting the tail via sub_140ce0980 and decrementing the co)
// sub_140cf2ef0: if count == a3 clear count (when base set); else shift elements via sub_140ce0980 and count -= a3.

namespace {
// Struct_140cf2ef0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf2ef0_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140cf2ef0_self) == 0x18, "Struct_140cf2ef0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140cf2ef0(Struct_140cf2ef0_self* self /* src: GUESS (low) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    int count = self->count;  // src: GUESS (medium) element count at +0x10
    int* countPtr = &self->count;  // src: GUESS (medium) same field, written back below
    char* base = (char*)self->entries;  // src: GUESS (medium) element array pointer
    if (removeCount == count) {
        if (base)
            *countPtr = 0;
    } else {
        // shift the tail down over the removed range (sub_140ce0980 = ArrayBase::MoveElements)
        BSTArrayBase_MoveItems(countPtr, base, index, index + removeCount, count - index - removeCount, 4);
        *countPtr -= removeCount;
    }
}
