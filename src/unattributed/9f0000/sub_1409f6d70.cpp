// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes `count` elements at dstIdx, shifts the tail via helper, decrements count at self+0x10)
// sub_1409f6d70: clamp count (n - a2 - a3 vs a3), call sub_140ce0980 to shift elements, then n -= a3.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6d70(BSTEventSource* self /* src: GUESS (low) */, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int elementCount = self->sinks.size;  // src: GUESS (medium) element count at +0x10
    unsigned int remaining = (unsigned int)elementCount - (unsigned int)dstIdx - count;  // src: GUESS (low) elements after dstIdx
    unsigned int moveCount = count;  // src: GUESS (medium) clamped to remaining
    if (remaining < count)
        moveCount = remaining;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, dstIdx, elementCount - (int)moveCount, moveCount, 8);
    self->sinks.size -= count;
}
