// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (8-byte elements, count at +0x10, clamps to tail)
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1407b4c50(BSTEventSource* self /* src: GUESS (high) */, int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    BSTEventSource* arrayBase = self;  // src: GUESS (medium)
    int elemCount = arrayBase->sinks.size;  // src: GUESS (medium)
    unsigned int moveCount = removeCount;  // src: GUESS (medium)
    unsigned int tailCount = (unsigned int)elemCount - index - removeCount;  // src: GUESS (medium)
    // clamp to the number of elements actually after the removed range
    if (tailCount < removeCount)
        moveCount = tailCount;
    BSTArrayBase_MoveItems(&arrayBase->sinks.size, arrayBase->sinks.data, index, elemCount - (int)moveCount, moveCount, 8);
    arrayBase->sinks.size -= removeCount;
}
