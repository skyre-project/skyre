// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts the tail over a removed range of 8-byte elements, then decrements the count at +0x10)
// sub_1409f6e30: clamped range-shift wrapper; calls sub_140ce0980 (elemSize 8), then *(int*)(a1+0x10) -= a3
#include "types/BSTEventSource.h"
#include <windows.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6e30(BSTEventSource* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    BSTEventSource* selfBytes = self;  // src: GUESS (low)
    int total = selfBytes->sinks.size;  // element count stored at +0x10 (src: GUESS (low))
    unsigned int moveCount = removeCount;  // src: GUESS (medium)
    unsigned int tail = (unsigned int)total - (unsigned int)dstIdx - removeCount;  // src: GUESS (medium)
    // clamp the moved range to the tail that actually exists
    if (tail < removeCount)
        moveCount = tail;
    // *(char**)self is the element data pointer at +0x00
    BSTArrayBase_MoveItems(&selfBytes->sinks.size, self->sinks.data, dstIdx, total - (int)moveCount, moveCount, 8);  // src: GUESS (low)
    selfBytes->sinks.size -= removeCount;
}
