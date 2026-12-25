// name: ArrayRange::MoveTail  // src: GUESS (confidence: low) (clamped move of count elements, then count -= removeCount)
// Clamped range move on a {base, count} record: calls sub_140ce0980 then shrinks count by removeCount.
#include "types/BSTEventSource.h"
#include <windows.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f71f0(BSTEventSource* self, int dstIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    unsigned int count = self->sinks.size;  // src: GUESS (medium)
    unsigned int tail = count - (unsigned int)dstIdx - removeCount;  // src: GUESS (medium)
    unsigned int moveCount = (tail < removeCount) ? tail : removeCount;  // src: GUESS (medium)
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, dstIdx, count - moveCount, moveCount, 8);
    self->sinks.size -= removeCount;
}
