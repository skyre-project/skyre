// name: RemoveItemByValue  // src: GUESS (confidence: low) (linear search of 8-byte elements at +0x28 by value, then destroy and memmove-shift tail, decrement c)
#include "skd_ints.h"
// Find key (qword at *a2) in array at this+0x28 (count at this+0x38); destroy and erase it.

namespace {
// Struct_140931360_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140931360_self {
    unsigned char _pad_0[0x28];
    void* elems;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned int count;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140931360_self) == 0x40, "Struct_140931360_self layout");
}
struct BSStringPool__Entry;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_140931360(Struct_140931360_self* self /* src: GUESS (high) */, s64* key /* src: GUESS (medium) */) {
    unsigned int count = self->count;  // src: GUESS (medium)
    unsigned int scanIdx = 0;  // src: GUESS (medium)
    unsigned int foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    while (scanIdx < count) {
        if (foundIdx != 0xFFFFFFFF)
            break;
        foundIdx = scanIdx;
        unsigned int curIdx = scanIdx++;  // src: GUESS (medium)
        if (((__int64*)self->elems)[(unsigned __int64)curIdx] != *key)
            foundIdx = 0xFFFFFFFF;
    }
    if (foundIdx < count) {
        char* elems = (char*)self->elems;  // src: GUESS (medium)
        if (count == 1) {
            if (elems) {
                unsigned int n = 1;  // src: GUESS (low)
                do {
                    BSFixedString_Release(elems);
                    elems += 8;
                    --n;
                } while (n);
                self->count = 0;
            }
        } else {
            // Destroy the matched element, then shift the tail down over it.
            BSFixedString_Release(elems + 8 * (unsigned __int64)foundIdx);
            BSTArrayBase_MoveItems(&self->count, self->elems, foundIdx, foundIdx + 1,
                                   self->count - foundIdx - 1, 8);
            --self->count;
        }
    }
}
