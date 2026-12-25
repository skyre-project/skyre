// name: hkArrayBase_RemoveRange  // src: GUESS (confidence: medium) (shifts the tail total-moveCount down over dstIdx with 8-byte elements, then decrements the count at )
// sub_1409f6890: clamp count to (count - a2) against a3, call sub_140ce0980 on the range, then count -= a3.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements

extern "C" void sub_1409f6890(BSTEventSource* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int total = self->sinks.size;  // src: GUESS (medium) element count at +0x10
    unsigned int moveCount = count;  // src: GUESS (medium) clamped range length
    unsigned int remaining = total - dstIdx - count;  // src: GUESS (medium) elements left after dstIdx
    if (remaining < count)
        moveCount = remaining;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, dstIdx, total - moveCount, moveCount, 8);
    *(int*)&self->sinks.size -= count;
}
