// name: Array_EraseIterator  // src: GUESS (confidence: low) (shifts tail via memmove-like helper, decrements count, returns pointer to the slot at the removed in)
#include "skd_ints.h"
// Index-slot pop: computes data+idx*4 (or null) into *out, shifting via sub_140ce0980 when count != 1.

namespace {
// Struct_1403288b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403288b0_self {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403288b0_self) == 0x18, "Struct_1403288b0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long* sub_1403288b0(Struct_1403288b0_self* self, s64* outSlot /* src: GUESS (medium) (receives the element pointer or null) */, s64* inSlot /* src: GUESS (medium) (pointer to the element being removed) */) {
    long long data = self->entries;  // src: GUESS (medium) (base pointer of the slot array)
    int count = self->count;  // src: GUESS (medium) (element count at +0x10)
    long long index = (*inSlot - self->entries) >> 2;  // src: GUESS (medium) (4-byte element index of *inSlot)
    if (count == 1) {
        if (data) {
            self->count = 0;
            count = 0;
        }
    } else {
        BSTArrayBase_MoveItems(&self->count, (char*)data, index, index + 1, count - (int)index - 1, 4);
        count = --self->count;
    }
    if (count)
        *outSlot = self->entries + 4LL * (unsigned int)index;
    else
        *outSlot = 0;
    return outSlot;  // src: GUESS (low)
}
