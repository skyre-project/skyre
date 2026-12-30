// name: Array_RemoveRange  // src: GUESS (confidence: medium) (removes removeCount elements at index, shifts the tail via sub_140ce0980 with elemSize 4, decrements)
// sub_1404680d0: if count==a3 clear count when base non-null, else shift range via sub_140ce0980 and count -= a3

namespace {
// Struct_1404680d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404680d0_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404680d0_self) == 0x18, "Struct_1404680d0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1404680d0(Struct_1404680d0_self* self, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned int count = self->count;  // src: GUESS (medium)
    char* data = (char*)self->entries;  // src: GUESS (medium)
    if ((int)count == removeCount) {
        // Removing everything: just reset the count when there is backing storage.
        if (data)
            self->count = 0;
    } else {
        // Shift the tail down over the removed range, then shrink the count to match.
        BSTArrayBase_MoveItems(&self->count, data, index, index + removeCount, (int)count - index - removeCount, 4);
        *(int*)&self->count -= removeCount;
    }
}
