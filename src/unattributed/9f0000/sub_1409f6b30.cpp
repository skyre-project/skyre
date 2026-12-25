// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (removes a count of 8-byte elements at an index, shifts the tail via callee, decrements the count at )
// sub_1409f6b30: clamp count to remaining (v3-a2) and forward to sub_140ce0980, then decrement the 32-bit count at +0x10 by a3.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6b30(BSTEventSource* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int elemCount = self->sinks.size;  // src: GUESS (medium) count stored at +0x10
    int* countPtr = (int*)&((BSTEventSource*)((__int64*)self))->sinks.size;  // src: GUESS (medium) pointer to the +0x10 count
    unsigned int clampedCount = removeCount;  // src: GUESS (medium) count after clamping
    unsigned int remaining = (unsigned int)elemCount - index - removeCount;  // src: GUESS (medium) elements after the removed range
    if (remaining < removeCount)
        clampedCount = remaining;
    BSTArrayBase_MoveItems(countPtr, self->sinks.data, index, elemCount - (int)clampedCount, clampedCount, 8);
    *countPtr -= removeCount;
}
