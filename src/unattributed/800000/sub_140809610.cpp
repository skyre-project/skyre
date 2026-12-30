// name: BSTTArray::EraseIter  // src: GUESS (confidence: low) (removes element at iterator index, compacts tail via memmove helper, returns next-slot pointer or nu)
#include "skd_ints.h"
// sub_140809610: array-slot remove/compact helper; writes *a2 = base + 8*idx (or 0) and returns a2

namespace {
// Struct_140809610_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140809610_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140809610_self) == 0x18, "Struct_140809610_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980

extern "C" long long* sub_140809610(Struct_140809610_self* self /* src: GUESS (medium) */, s64* outPtr /* src: GUESS (medium) */, s64* itemPtr /* src: GUESS (medium) */) {
    char* base = (char*)self->entries;  // src: GUESS (medium)
    int count = self->count;  // src: GUESS (medium)
    long long idx = (*itemPtr - (long long)self->entries) >> 3;  // src: GUESS (medium)
    if (count == 1) {
        if (base) {
            self->count = 0;
            count = 0;
        }
    } else {
        BSTArrayBase_MoveItems(&self->count, base, idx, (int)idx + 1, count - (int)idx - 1, 8);
        count = --self->count;
    }
    if (count)
        *outPtr = (long long)self->entries + 8LL * (unsigned int)idx;
    else
        *outPtr = 0;
    return outPtr;  // src: GUESS (low)
}
