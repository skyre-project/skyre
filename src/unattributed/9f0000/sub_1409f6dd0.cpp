// name: Array::EraseRange  // src: GUESS (confidence: low) (shifts 8-byte elements down and decrements count at +0x10)
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6dd0(BSTEventSource* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = self->sinks.size;  // src: GUESS (medium) element count stored at +0x10
    unsigned int removeCount = count;  // src: GUESS (medium) clamped to the elements after dstIdx
    unsigned int tailCount = size - dstIdx - (int)count;  // src: GUESS (medium) elements past the erased range
    if (tailCount < count)
        removeCount = tailCount;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, dstIdx, size - (int)removeCount, removeCount, 8);
    *(int*)&self->sinks.size -= (int)count;
}
