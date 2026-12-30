// name: TArrayBase::RemoveRange  // src: GUESS (confidence: low) (removes removeCount elements at dstIdx by shifting the tail via sub_140ce0980, decrements count at +)
// sub_1402fbb80: if count==a3 zero count when base set; else shift elements via sub_140ce0980 and subtract a3 from count.

namespace {
// Struct_1402fbb80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402fbb80_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int elemCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402fbb80_self) == 0x18, "Struct_1402fbb80_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_1402fbb80(Struct_1402fbb80_self* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (low) */, int removeCount /* src: GUESS (medium) */) {
    long long elemCount = self->elemCount;  // src: GUESS (medium) count field at +0x10
    int* countPtr = (int*)&self->elemCount;  // src: GUESS (medium) same count field, used for writes
    char* base = (char*)self->entries;  // src: GUESS (medium) data pointer
    if (removeCount == (int)elemCount) {
        if (base)
            *countPtr = 0;
    } else {
        BSTArrayBase_MoveItems(&self->elemCount, base, dstIdx, dstIdx + removeCount, (int)elemCount - dstIdx - removeCount, 8);  // src: GUESS (low)
        *countPtr -= removeCount;
    }
    return elemCount;  // src: GUESS (low)
}
