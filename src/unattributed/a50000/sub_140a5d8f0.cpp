// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes a count-sized run at startIdx, clears count if all removed, else shifts tail via memmove-lik)
#include "skd_ints.h"
// sub_140a5d8f0: shift/compact a counted array segment at obj+0x8 / obj+0x18 by a2,a3

// Opaque_140a5d8f0_elements: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5d8f0_elements;

namespace {
// Struct_140a5d8f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a5d8f0_self {
    unsigned char _pad_0[0x8];
    void* elements;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140a5d8f0_self) == 0x20, "Struct_140a5d8f0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_140a5d8f0(Struct_140a5d8f0_self* self /* src: GUESS (medium) */, int startIdx /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    s64 oldCount = self->count;  // src: GUESS (medium) [retyped oldCount -> s64: GUESS (confidence: low), read off the code]
    int* countPtr = (int*)&self->count;  // src: GUESS (medium)
    Opaque_140a5d8f0_elements* elements = (Opaque_140a5d8f0_elements*)self->elements;  // src: GUESS (medium)
    // Removing the whole array just clears the count; otherwise compact the tail.
    if (removeCount == (int)oldCount) {
        if (elements)
            *countPtr = 0;
    } else {
        BSTArrayBase_MoveItems(&self->count, elements, startIdx, startIdx + removeCount, (int)oldCount - startIdx - removeCount, 8);  // src: GUESS (low)
        *countPtr -= removeCount;
    }
    return oldCount;  // src: GUESS (low)
}
