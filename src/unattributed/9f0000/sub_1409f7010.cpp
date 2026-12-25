// name: Array_RemoveRange  // src: GUESS (confidence: medium) (shifts the tail down over removed range, then decrements the count at +0x10 by count)
// Clamped range shift on a counted array object (count at +0x10, base at +0), then count -= a3.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f7010(BSTEventSource* self, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int curCount = self->sinks.size;  // src: GUESS (medium)
    unsigned int clampedCount = count;  // src: GUESS (medium)
    unsigned int spare = (unsigned int)curCount - (unsigned int)dstIdx - count;  // src: GUESS (low)
    // Clamp the shift length so the moved range stays inside the array.
    if (spare < count)
        clampedCount = spare;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, dstIdx, curCount - (int)clampedCount, clampedCount, 8);
    // Drop the removed elements from the count.
    *(int*)&self->sinks.size -= (int)count;
}
