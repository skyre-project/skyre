// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts 8-byte elements over a removed range using count at self+0x10, then decrements count)
// Clamps a count at self+0x10, calls sub_140ce0980 with elemSize 8, then decrements the count by a3.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f7190(BSTEventSource* self, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = self->sinks.size;  // src: GUESS (medium)
    unsigned int clamped = count;  // src: GUESS (medium)
    unsigned int remaining = (unsigned int)size - (unsigned int)index - count;  // src: GUESS (low)
    if (remaining < count)
        clamped = remaining;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, index, size - (int)clamped, clamped, 8);
    *(int*)&self->sinks.size -= (int)count;
}
