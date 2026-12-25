// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (data pointer at offset 0, size at 0x10, shifts tail down by count elements, then decrements size)
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1414cd270(BSTEventSource* self, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = self->sinks.size;  // src: GUESS (medium) (array element count, at offset 0x10)
    int moveCount = count;  // src: GUESS (medium) (number of tail elements to shift)
    unsigned int tailCount = (unsigned int)size - (unsigned int)dstIdx - count;  // src: GUESS (medium) (elements after the removed range)
    // Clamp the move to the elements actually after the removed range.
    if (tailCount < count)
        moveCount = tailCount;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, dstIdx, size - moveCount, moveCount, 8);
    *(int*)&self->sinks.size -= (int)count;
}
