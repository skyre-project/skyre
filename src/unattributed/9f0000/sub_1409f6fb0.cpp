// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements over removed range via sub_140ce0980, then decrements count at +0x10 by count)
// Clamped range-shift helper: calls sub_140ce0980 on the array at *p with count clamped, then decrements the count field at +0x10.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6fb0(BSTEventSource* array /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = array->sinks.size;  // src: GUESS (medium) element count field at +0x10
    unsigned int moveCount = count;  // src: GUESS (medium)
    unsigned int tail = size - dstIdx - count;  // src: GUESS (medium) elements after the range
    if (tail < count)
        moveCount = tail;
    BSTArrayBase_MoveItems(&array->sinks.size, array->sinks.data, dstIdx, size - (int)moveCount, moveCount, 8);
    *(int*)&array->sinks.size -= (int)count;
}
