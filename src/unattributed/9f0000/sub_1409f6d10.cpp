// name: ArrayBase::RemoveRange  // src: GUESS (confidence: medium) (erases count items at index and shifts the tail down)
#include "types/BSTEventSource.h"
#include <windows.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6d10(BSTEventSource* self /* src: GUESS (high) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = self->sinks.size;  // src: GUESS (medium)
    unsigned int clampedCount = count;  // src: GUESS (medium)
    unsigned int tailAfterRange = (unsigned int)(size - index) - count;  // src: GUESS (medium)
    // clamp the removed count to the items actually present after index
    if (tailAfterRange < count)
        clampedCount = tailAfterRange;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, index, size - (int)clampedCount, clampedCount, 8);
    self->sinks.size -= count;
}
