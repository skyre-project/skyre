// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements over removed span, decrements count at +0x10 by count)
// sub_1409f7250: clamp count against self->+0x10, call sub_140ce0980, then self->+0x10 -= a3
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f7250(BSTEventSource* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    BSTEventSource* bytes = self;  // src: GUESS (medium) raw view of self
    int total = bytes->sinks.size;  // src: GUESS (medium) element count at +0x10
    unsigned int moveCount = count;  // src: GUESS (medium) clamped copy length
    unsigned int tail = (unsigned int)total - (unsigned int)index - count;  // src: GUESS (low) elements after index
    if (tail < count)
        moveCount = tail;
    BSTArrayBase_MoveItems(&bytes->sinks.size, bytes->sinks.data, index, total - (int)moveCount, moveCount, 8);
    *(int*)&bytes->sinks.size -= (int)count;
}
