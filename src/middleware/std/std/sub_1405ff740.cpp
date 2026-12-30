// name: BSTArray::RemoveElements_1405ff740  // src: GUESS (confidence: medium) (if count==a3 clear count (when base set) and return count; else shift-remove a3 elems via ArrayBase::MoveElements and count-=a3)
// sub_1405ff740: if count==a3 clear count (when base set) and return count; else shift-remove a3 elems via sub_140ce0980 and count-=a3.

namespace {
// Struct_1405ff740_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ff740_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405ff740_a1) == 0x18, "Struct_1405ff740_a1 layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_1405ff740(Struct_1405ff740_a1* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned int cnt = self->count;
    char* base = (char*)self->entries;
    if (removeCount == (int)cnt) {
        if (base)
            self->count = 0;
        return cnt;
    }
    BSTArrayBase_MoveItems(&self->count, base, dstIdx, dstIdx + removeCount, (int)cnt - dstIdx - removeCount, 8);
    self->count -= removeCount;
    return 0;
}
