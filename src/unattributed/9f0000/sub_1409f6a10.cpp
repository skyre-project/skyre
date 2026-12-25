// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down over a range, clamps count to tail length, decrements size field at +0x10)
// Clamped element-shift wrapper: calls sub_140ce0980 with a clamped count, then decrements the count field at +0x10.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6a10(BSTEventSource* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = self->sinks.size;  // src: GUESS (medium) element count field at +0x10
    unsigned int clampedCount = count;  // src: GUESS (medium) count clamped to the tail length
    unsigned int remaining = size - index - count;  // src: GUESS (medium) elements after the range
    if (remaining < count)
        clampedCount = remaining;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, index, size - (int)clampedCount, clampedCount, 8);
    *(int*)&self->sinks.size -= count;
}
