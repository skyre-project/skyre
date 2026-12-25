// name: ArrayLike::EraseRange  // src: GUESS (confidence: low) (shifts tail down by count, then shrinks size)
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f7310(BSTEventSource* container /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int elemCount = container->sinks.size;  // src: GUESS (medium) element count at +0x10
    unsigned int moveCount = count;  // src: GUESS (medium) clamped to elements after index
    unsigned int tailCount = (unsigned int)elemCount - (unsigned int)index - count;  // src: GUESS (medium) elements past the erased range
    if (tailCount < count)
        moveCount = tailCount;
    char* data = (char*)container->sinks.data;  // src: GUESS (medium) element buffer pointer
    BSTArrayBase_MoveItems(&container->sinks.size, data, index, elemCount - (int)moveCount, moveCount, 8);
    *(int*)&container->sinks.size -= (int)count;
}
