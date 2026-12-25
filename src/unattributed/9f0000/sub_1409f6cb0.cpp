// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (clamps tail count, memmove-shifts tail down by removeCount, then decrements count at 0x10)
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (low) */, void* base /* src: GUESS (low) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980

// sub_1409f6cb0: clamped range shift on {base@0, count@0x10}; calls sub_140ce0980 then count -= a3
extern "C" void sub_1409f6cb0(BSTEventSource* self, int startIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int total = self->sinks.size;  // src: GUESS (low)
    unsigned int tailCount = (unsigned int)(total - startIdx) - removeCount;  // src: GUESS (medium)
    unsigned int moveCount = removeCount;  // src: GUESS (medium)
    // clamp so the shift never reads past the end of the array
    if (tailCount < removeCount)
        moveCount = tailCount;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, startIdx, total - (int)moveCount, moveCount, 8);  // src: GUESS (low)
    self->sinks.size -= removeCount;
}
