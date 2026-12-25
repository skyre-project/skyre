// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (count at +0x10 with data pointer at +0 matches BSTArray layout; shifts tail down then shrinks size)
// sub_1409f72b0: clamp count at +0x10 and shift elements via sub_140ce0980 (elemSize 8), then decrement count.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f72b0(BSTEventSource* self /* src: GUESS (high) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int itemCount = self->sinks.size;  // src: GUESS (medium)
    unsigned int clampedCount = count;  // src: GUESS (medium)
    unsigned int tailCount = (unsigned int)itemCount - (unsigned int)index - count;  // src: GUESS (low)
    if (tailCount < count)
        clampedCount = tailCount;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, index, itemCount - (int)clampedCount, clampedCount, 8);
    *(int*)&self->sinks.size -= (int)count;
}
