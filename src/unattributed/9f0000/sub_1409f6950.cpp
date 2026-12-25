// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: low) (size at +0x10 shrinks by count; tail elements copied into the gap at dstIdx; elemSize 8)
// sub_1409f6950: clamps count against (size - dstIdx), calls sub_140ce0980 with the block, then subtracts count from the size field at +0x10.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6950(BSTEventSource* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    BSTEventSource* base = self;  // src: GUESS (medium)
    int* sizePtr = (int*)&base->sinks.size;  // src: GUESS (high) size field at +0x10
    int size = *sizePtr;  // src: GUESS (high)
    unsigned int moveCount = count;  // src: GUESS (low)
    unsigned int room = (unsigned int)(size - dstIdx) - count;  // src: GUESS (low)
    // clamp the count to the space left after dstIdx
    if (room < count)
        moveCount = room;
    BSTArrayBase_MoveItems(sizePtr, *(char**)base, dstIdx, size - (int)moveCount, moveCount, 8);
    *sizePtr -= (int)count;
}
