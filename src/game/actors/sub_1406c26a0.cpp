// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (moves the tail block down over a gap, then decrements the count at self+0x10 by count)
// sub_1406c26a0: clamp count against a1[+0x10], forward to sub_140ce0980 (elemSize 8), then decrement a1[+0x10] by a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1406c26a0(clib::BSTArray<void>* self /* src: GUESS (high) */, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    // self+0x0 holds the element buffer pointer, self+0x10 holds the element count.
    int elemCount = self->size;  // src: GUESS (medium)
    unsigned int clamped = count;  // src: GUESS (medium)
    // Limit the transfer to what remains past dstIdx.
    unsigned int remaining = (unsigned int)elemCount - (unsigned int)dstIdx - count;  // src: GUESS (medium)
    if (remaining < count)
        clamped = remaining;
    BSTArrayBase_MoveItems(&self->size, self->data, dstIdx, elemCount - (int)clamped, clamped, 8);
    *(int*)&self->size -= (int)count;
}
