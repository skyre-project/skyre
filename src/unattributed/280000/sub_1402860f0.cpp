// name: BSTCopyOnWriteArray_EraseIter  // src: GUESS (confidence: low) (iterator-to-index, 8-byte element shift via sub_140ce0980, refcount at +0x10 decremented, returns th)
#include "skd_ints.h"
// sub_1402860f0: computes a pointer into the array at *self from iterator *iter, after a counted release on self+0x10.

namespace {
// Struct_1402860f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402860f0_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402860f0_self) == 0x18, "Struct_1402860f0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (low) */, void* base /* src: GUESS (low) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980

extern "C" long long* sub_1402860f0(Struct_1402860f0_self* self /* src: GUESS (high) */, s64* out /* src: GUESS (medium) */, s64* iter /* src: GUESS (medium) */) {
    int refCount = self->refCount;  // src: GUESS (medium)
    s64 index = (*iter - (long long)self->entries) >> 3;  // element index of iterator; src: GUESS (medium) [retyped index -> s64: GUESS (confidence: low), read off the code]
    int hasTail = (refCount - (int)index != 1);  // src: GUESS (low)
    BSTArrayBase_MoveItems(&self->refCount, self->entries, index, refCount - hasTail, hasTail, 8);
    if ((self->refCount)-- == 1)
        *out = 0;
    else
        *out = (long long)self->entries + 8LL * (unsigned int)index;
    return out;  // src: GUESS (low)
}
