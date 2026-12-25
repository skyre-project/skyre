// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down with 8-byte memmove-style helper, then decrements count at +0x10)
// sub_1407728c0: clamp count from *(a1+0x10), call sub_140ce0980 with elemSize 8, then *(a1+0x10) -= a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1407728c0(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned int size = self->size;  // src: GUESS (medium) current element count at +0x10
    unsigned int clampedCount = count;  // src: GUESS (medium) count, clamped to the tail length below
    unsigned int remaining = size - index - count;  // src: GUESS (medium) elements left past index+count
    if (remaining < count)
        clampedCount = remaining;
    // elemSize 8 = sizeof(pointer) for the element type
    BSTArrayBase_MoveItems(&self->size, self->data, index, size - clampedCount, clampedCount, 8);
    self->size -= count;
}
