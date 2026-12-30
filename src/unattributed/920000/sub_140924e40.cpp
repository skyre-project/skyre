// name: Container::RemoveRange  // src: GUESS (confidence: low) (tail shift via sub_140ce0980, count at +0x18)

namespace {
// Struct_140924e40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140924e40_self {
    int flags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x10];          // 08  src: GUESS (medium)
    int elementTotal;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140924e40_self) == 0x20, "Struct_140924e40_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_140924e40(Struct_140924e40_self* self /* src: GUESS (high) */, int index /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    long long elementTotal = (unsigned)self->elementTotal;  // src: GUESS (medium) (stored element total)
    int* countPtr = &self->elementTotal;  // src: GUESS (medium) (element count field)
    int flags = self->flags;  // src: GUESS (medium) (high bit selects inline vs heap storage)
    char* elementBuffer = (char*)&self->entries;  // src: GUESS (medium) (element buffer or pointer to it)
    if (count == (int)elementTotal) {
        // Removing everything: just reset the count if there is storage.
        if (flags >= 0)
            elementBuffer = *(char**)elementBuffer;
        if (elementBuffer)
            *countPtr = 0;
    } else {
        int tailCount = (int)elementTotal - index - count;  // src: GUESS (medium) (elements after the removed range)
        if (flags >= 0)
            elementBuffer = *(char**)elementBuffer;
        BSTArrayBase_MoveItems(&self->elementTotal, elementBuffer, index, index + count, tailCount, 4);
        *countPtr -= count;
    }
    return elementTotal;  // src: GUESS (low)
}
