// name: TrackedArray::RemoveRange  // src: GUESS (confidence: medium) (clamps count, moves tail elements down over dstIdx via helper, then decrements size; called from Tra)
// sub_1409f70d0: clamp count, call sub_140ce0980 on (self+0x10, *self, dst, src, count, 8), then self->[+0x10] -= a3.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f70d0(BSTEventSource* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = self->sinks.size;  // src: GUESS (medium)
    int* sizePtr = (int*)&self->sinks.size;  // src: GUESS (medium)
    unsigned int n = count;  // src: GUESS (medium)
    unsigned int remaining = size - dstIdx - count;  // src: GUESS (medium)
    // clamp to the elements that remain after dstIdx
    if (remaining < count)
        n = remaining;
    BSTArrayBase_MoveItems(sizePtr, self->sinks.data, dstIdx, size - (int)n, n, 8);
    *sizePtr -= (int)count;
}
