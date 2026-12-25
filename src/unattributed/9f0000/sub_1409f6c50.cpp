// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (shifts tail down over removed range, decrements count at +0x10, 8-byte elements, array-style layout)
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// name: sub_1409f6c50  // src: GUESS (confidence: low) (array erase: shifts tail elements down over removed range)
extern "C" void sub_1409f6c50(BSTEventSource* self /* src: GUESS (high) */, int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int size = self->sinks.size;  // src: GUESS (medium) element count at +0x10
    unsigned int moveCount = removeCount;  // src: GUESS (medium) elements to shift down
    unsigned int tailAfterRemove = (unsigned int)size - (unsigned int)index - removeCount;  // src: GUESS (medium) elements past the removed range
    if (tailAfterRemove < removeCount)
        moveCount = tailAfterRemove;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, index, size - (int)moveCount, moveCount, 8);
    *(int*)&self->sinks.size -= (int)removeCount;
}
