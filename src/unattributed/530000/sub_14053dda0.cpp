// name: ArrayEraseRange  // src: GUESS (confidence: medium) (header comment describes array range-erase)
#include "skd_ints.h"
// Array range-erase: removes count elements at index from the array at self (count at +0x10, base at +0).

namespace {
// Struct_14053dda0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14053dda0_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14053dda0_self) == 0x18, "Struct_14053dda0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_14053dda0(Struct_14053dda0_self* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned int cnt = self->count;  // src: GUESS (medium)
    s64 result = cnt;  // src: GUESS (medium)
    char* base = (char*)self->entries;  // src: GUESS (medium)
    if (count == (int)cnt) {
        // Erasing the whole range: just reset the count if there is storage.
        if (base)
            self->count = 0;
    } else {
        // Shift the tail down over the erased range, then shrink the count.
        BSTArrayBase_MoveItems(&self->count, base, index, index + count, (int)cnt - index - count, 8);
        *(int*)&self->count -= count;
    }
    return result;
}
