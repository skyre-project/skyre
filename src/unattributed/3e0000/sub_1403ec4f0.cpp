// name: Array_RemoveRange  // src: GUESS (confidence: medium) (shifts tail via memmove-like callee, decrements count at +0x10, returns old count)
#include "skd_ints.h"
// Conditional element-range removal on a counted array (self: base ptr at +0, count at +0x10).

namespace {
// Struct_1403ec4f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403ec4f0_self {
    void* elems;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403ec4f0_self) == 0x18, "Struct_1403ec4f0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_1403ec4f0(Struct_1403ec4f0_self* self, int startIdx /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned int count = self->count;  // src: GUESS (medium)
    s64 oldCount = count;  // src: GUESS (medium)
    char* elems = (char*)self->elems;  // src: GUESS (medium)
    if (removeCount == (int)count) {
        // Removing everything: just reset the count when the array is allocated.
        if (elems)
            self->count = 0;
        return oldCount;  // src: GUESS (low)
    }
    // Shift the tail down over the removed range (elemSize 2), then shrink the count.
    BSTArrayBase_MoveItems(&self->count, elems, startIdx, startIdx + removeCount, (int)count - startIdx - removeCount, 2);
    self->count -= removeCount;
    return oldCount;  // src: GUESS (low)
}
