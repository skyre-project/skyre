// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (clamps count to tail, shifts tail via sub_140ce0980 with 8-byte elements, then decrements count at +)
// sub_1406d1dd0: clamp count to remaining slots, call sub_140ce0980 (shift/move elements), decrement count field at +0x10.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1406d1dd0(BSTEventSource* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = self->sinks.size;  // src: GUESS (medium) element count at +0x10
    unsigned int clampedCount = count;  // src: GUESS (medium)
    unsigned int remaining = size - dstIdx - (int)count;  // src: GUESS (medium)
    if (remaining < count)
        clampedCount = remaining;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, dstIdx, size - (int)clampedCount, clampedCount, 8);
    *(int*)&self->sinks.size -= (int)count;
}
