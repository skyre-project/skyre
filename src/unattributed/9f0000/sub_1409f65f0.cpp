// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail down over removed span, decrements count at +0x10, 8-byte elements)
// sub_1409f65f0: clamp count to available range, call sub_140ce0980 for element move, then decrement the int counter at +0x10 by a3.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f65f0(BSTEventSource* container /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int* elemCount = (int*)&container->sinks.size;  // src: GUESS (medium) counter at +0x10
    int oldCount = *elemCount;  // src: GUESS (medium)
    unsigned int avail = oldCount - dstIdx - (int)removeCount;  // src: GUESS (medium)
    unsigned int moveCount = (avail < removeCount) ? avail : removeCount;  // src: GUESS (medium) clamped to available range
    BSTArrayBase_MoveItems(elemCount, container->sinks.data, dstIdx, oldCount - (int)moveCount, moveCount, 8);
    *elemCount -= (int)removeCount;
}
