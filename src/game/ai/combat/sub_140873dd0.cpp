// name: BSTSmallArrayBase::RemoveRange  // src: GUESS (confidence: medium) (count-tracked array at +0x28, shifts tail down by removed range, decrements count, element size 8)
// Shifts/removes a range in a count-tracked array at a1 (count at +0x28); tail-dispatches to sub_140ce0980 otherwise.

namespace {
// Struct_140873dd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140873dd0_self {
    int storageFlags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int count;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140873dd0_self) == 0x30, "Struct_140873dd0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_140873dd0(Struct_140873dd0_self* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned cnt = self->count;  // src: GUESS (medium) element count
    if (count == (int)cnt) {
        int storageFlags = self->storageFlags;  // src: GUESS (low) sign bit selects inline vs heap storage
        char* base = (char*)&self->entries;  // src: GUESS (low) data pointer slot
        if (storageFlags >= 0)
            base = *(char**)base;
        if (base)
            self->count = 0;
        return cnt;
    }
    int remaining = (int)cnt - index - count;  // src: GUESS (medium) elements after the removed range
    int storageFlags = self->storageFlags;  // src: GUESS (low) sign bit selects inline vs heap storage
    char* base = (char*)&self->entries;  // src: GUESS (low) data pointer slot
    if (storageFlags >= 0)
        base = *(char**)base;
    BSTArrayBase_MoveItems(&self->count, base, index, index + count, remaining, 8);
    self->count -= count;
    __assume(0);
}
