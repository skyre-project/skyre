// name: ArrayBase::EraseRange  // src: GUESS (confidence: low) (shifts tail via helper, then decrements count at +0x10)
#include "skd_ints.h"

namespace {
// Struct_14026ffe0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14026ffe0_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14026ffe0_self) == 0x18, "Struct_14026ffe0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_14026ffe0(Struct_14026ffe0_self* self /* src: GUESS (medium) */, int startIdx /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned count = self->count;  // src: GUESS (medium) element count
    char* data = (char*)self->entries;  // src: GUESS (medium) element storage
    s64 result = count;  // src: GUESS (high) original count is returned
    if (removeCount == (int)count) {
        // erasing everything: just reset the count when storage exists
        if (data)
            self->count = 0;
    } else {
        BSTArrayBase_MoveItems(&self->count, data, startIdx, startIdx + removeCount, (int)count - startIdx - removeCount, 0x10);
        *(int*)&self->count -= removeCount;
    }
    return result;
}
