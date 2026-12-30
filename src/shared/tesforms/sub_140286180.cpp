// name: TESFormList::RemoveRange  // src: GUESS (confidence: low) (clamps removeCount to tail, shifts 8-byte elements via sub_140ce0980, decrements count at +0x10)
// Clamped shift/move of elements in a container at +0x10 count; wraps sub_140ce0980 then decrements count.

namespace {
// Struct_140286180_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140286180_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140286180_self) == 0x18, "Struct_140286180_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (low) */, void* base /* src: GUESS (low) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980

extern "C" void sub_140286180(Struct_140286180_self* self, int dstIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int count = self->count;  // src: GUESS (medium)
    unsigned int clampedCount = removeCount;  // src: GUESS (medium)
    unsigned int tailCount = (unsigned int)count - (unsigned int)dstIdx - removeCount;  // src: GUESS (medium)
    if (tailCount < removeCount)
        clampedCount = tailCount;
    BSTArrayBase_MoveItems(&self->count, self->entries, dstIdx, count - (int)clampedCount, clampedCount, 8);
    self->count -= (int)removeCount;
}
