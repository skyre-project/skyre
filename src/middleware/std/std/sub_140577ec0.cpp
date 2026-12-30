// name: BSTArray::RemoveElements_140577ec0  // src: GUESS (confidence: medium) (Conditional element-shift helper: if a3 equals the stored count, clear the count when base is set)
// Conditional element-shift helper: if a3 equals the stored count, clear the count when base is set; otherwise shift via sub_140ce0980 and subtract a3 from the count.

namespace {
// Struct_140577ec0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140577ec0_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140577ec0_self) == 0x18, "Struct_140577ec0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140577ec0(Struct_140577ec0_self* self, int dstIdx /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    int cnt = self->count;
    char* base = (char*)self->entries;
    int* unk10 = &self->count;
    if (removeCount == cnt) {
        if (base)
            *unk10 = 0;
    } else {
        BSTArrayBase_MoveItems(&self->count, base, dstIdx, dstIdx + removeCount, cnt - dstIdx - removeCount, 8);
        *unk10 -= removeCount;
    }
}
