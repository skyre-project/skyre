// name: TArray_RemoveRange  // src: GUESS (confidence: medium) (clamps count to elements after index, memmove-style shift of 8-byte elements, then shrinks the size )
// Moves the tail down over the removed range, then shrinks the size field at +0x10.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6b90(BSTEventSource* self /* src: GUESS (medium) */, int startIndex /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int arraySize = self->sinks.size;  // src: GUESS (medium)
    unsigned int moveCount = removeCount;  // src: GUESS (medium)
    unsigned int tailCount = (unsigned int)arraySize - (unsigned int)startIndex - removeCount;  // src: GUESS (medium)
    if (tailCount < removeCount)
        moveCount = tailCount;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, startIndex, arraySize - (int)moveCount, moveCount, 8);
    *(int*)&self->sinks.size -= (int)removeCount;
}
