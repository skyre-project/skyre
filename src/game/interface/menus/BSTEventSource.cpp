// BSTEventSource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTEventSource.h
#include "types/BSTEventSource.h"
#include "types/Struct_1405b9680.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// sub_1405b9980  name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements 8-byte stride over removed range, then decrements count at +0x10)
// Clamps a count against the int at +0x10, calls sub_140ce0980 to shift a range, then decrements the counter by a3.
void BSTEventSource::BSTArrayBase_RemoveRange(int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(1405b9980);
    int size = this->sinks.size;  // src: GUESS (medium)
    unsigned int tail = size - index - count;  // src: GUESS (low)
    unsigned int n = count;  // src: GUESS (low)
    if (tail < count)
        n = tail;
    BSTArrayBase_MoveItems(&(this->sinks.size), this->sinks.data, index, size - (int)n, n, 8);
    *(int*)&(this->sinks.size) -= (int)count;
}
