// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down with 8-byte stride, then decrements the size field at +0x10 by count)
// sub_1409f6530: clamp count from this->+0x10 and shift via sub_140ce0980, then this->+0x10 -= a3
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6530(BSTEventSource* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = self->sinks.size;  // src: GUESS (medium) // array size field at +0x10
    unsigned int clampedCount = count;  // src: GUESS (medium)
    unsigned int remaining = size - index - (int)count;  // src: GUESS (medium)
    if (remaining < count)
        clampedCount = remaining;
    char* base = (char*)self->sinks.data;  // src: GUESS (medium) // element buffer pointer
    BSTArrayBase_MoveItems(&self->sinks.size, base, index, size - (int)clampedCount, clampedCount, 8);
    *(int*)&self->sinks.size -= (int)count;
}
