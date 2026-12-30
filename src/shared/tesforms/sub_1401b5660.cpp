// name: ArrayLike::RemoveRange  // src: GUESS (confidence: low) (shifts tail down, clamps to tail length, decrements count at +0x10)

namespace {
// Struct_1401b5660_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b5660_self {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int numElems;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401b5660_self) == 0x18, "Struct_1401b5660_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1401b5660(Struct_1401b5660_self* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int numElems = self->numElems;  // src: GUESS (high) (element count at +0x10)
    unsigned int removeCount = count;  // src: GUESS (medium) (requested count, may be reduced below)
    unsigned int tailCount = (unsigned int)numElems - (unsigned int)index - count;  // src: GUESS (medium) (elements after the removed range)
    // Clamp to the elements actually after the removed range.
    if (tailCount < count)
        removeCount = tailCount;
    // Shift the tail down over the removed range; elements are 8 bytes.
    BSTArrayBase_MoveItems(&self->numElems, (char*)self->entries, index, numElems - (int)removeCount, removeCount, 8);
    self->numElems -= (int)count;
}
