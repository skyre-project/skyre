// name: ArrayBase::RemoveRange  // src: GUESS (confidence: low) (shifts tail down, count at +0x10)

namespace {
// Struct_1401c8fa0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c8fa0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401c8fa0_self) == 0x18, "Struct_1401c8fa0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements

extern "C" long long sub_1401c8fa0(Struct_1401c8fa0_self* self /* src: GUESS (high) */, int startIdx /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned oldCount = self->unk10;  // src: GUESS (high)
    char* data = (char*)self->unk00;  // src: GUESS (high)
    if ((unsigned)removeCount == oldCount) {
        if (data)
            self->unk10 = 0;  // removing everything: just reset count
    } else {
        // shift the tail down over the removed range (8-byte elements)
        BSTArrayBase_MoveItems(&self->unk10, data, startIdx, startIdx + removeCount, (int)oldCount - startIdx - removeCount, 8);
        self->unk10 -= removeCount;
    }
    return oldCount;
}
