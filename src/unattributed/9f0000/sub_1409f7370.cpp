// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (shrinks count at +0x10 by count; copies tail elements into the removed gap via sub_140ce0980)
// sub_1409f7370: clamps count to remaining slots, calls sub_140ce0980 (elemSize 8), then decrements *(a1+0x10) by a3.
// sub_140ce0980 is ArrayBase::MoveElements (known name, comment only).
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f7370(BSTEventSource* container /* src: GUESS (low) */, int startIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int elemCount = container->sinks.size;  // src: GUESS (medium) (element count at +0x10)
    int* sizePtr = (int*)&container->sinks.size;  // src: GUESS (medium) (same field, written back below)
    unsigned int moveCount = count;  // src: GUESS (medium) (clamped copy of count)
    unsigned int remaining = (unsigned int)elemCount - startIdx - count;  // src: GUESS (medium) (free slots after startIdx)
    if (remaining < count)
        moveCount = remaining;
    BSTArrayBase_MoveItems(&container->sinks.size, container->sinks.data, startIdx, elemCount - (int)moveCount, moveCount, 8);
    *sizePtr -= count;
}
