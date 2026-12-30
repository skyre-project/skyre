// name: RemoveElementRange  // src: GUESS (confidence: medium) (shifts the tail over a removed index range, then decrements the count at +0x10; the owning class is )
// Conditional count-reset / element-remove helper on a {base, count} array header (sub_14038fbe0).

namespace {
// Struct_14038fbe0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14038fbe0_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14038fbe0_self) == 0x18, "Struct_14038fbe0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14038fbe0(Struct_14038fbe0_self* self /* src: GUESS (low) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned cnt = self->count;  // src: GUESS (medium)
    char* base = (char*)self->entries;
    if (removeCount == (int)cnt) {
        // Removing everything: clear the count when there is a base, otherwise just subtract.
        if (base)
            self->count = 0;
        else
            self->count -= removeCount;
    } else {
        // Shift the tail down over the removed range, then drop the count.
        BSTArrayBase_MoveItems(&self->count, base, index, index + removeCount, (int)cnt - index - removeCount, 8);
        self->count -= removeCount;
    }
}
