// name: ArrayRemoveRange  // src: GUESS (confidence: medium) (erases elements [index, index+removeCount) with 8-byte stride)

namespace {
// Struct_1404d5020_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d5020_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int size;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404d5020_self) == 0x18, "Struct_1404d5020_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_1404d5020(Struct_1404d5020_self* self, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned size = self->size;  // src: GUESS (medium)
    char* data = (char*)self->entries;  // src: GUESS (medium)
    if (removeCount == (int)size) {
        // removing every element: just reset the count
        if (data)
            self->size = 0;
        return size;
    }
    BSTArrayBase_MoveItems(&self->size, data, index, index + removeCount, (int)size - index - removeCount, 8);
    self->size -= removeCount;
    return 0;
}
