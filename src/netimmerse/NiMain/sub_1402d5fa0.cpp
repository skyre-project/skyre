// name: NiTObjectArray::RemoveRange  // src: GUESS (confidence: medium) (clamps removeCount to the tail, moves remaining 8-byte elements down via a helper, then decrements t)
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Shifts elements in a count-tracked buffer: clamps count, calls sub_140ce0980, then decrements the count field.
extern "C" void sub_1402d5fa0(BSTEventSource* self /* src: GUESS (low) */, int dstIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int count = self->sinks.size;  // src: GUESS (medium)
    unsigned int clampedCount = removeCount;  // src: GUESS (medium)
    unsigned int tailCount = count - dstIdx - (int)removeCount;  // src: GUESS (medium)
    if (tailCount < removeCount)
        clampedCount = tailCount;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, dstIdx, count - (int)clampedCount, clampedCount, 8);
    *(int*)&self->sinks.size -= (int)removeCount;
}
