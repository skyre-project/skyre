// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (size at +0x10, data at *self, clamps tail, memmoves 8-byte elements down, then shrinks count)
// sub_1406dbb20: clamp count to (n - a2 - a3), call sub_140ce0980 with elemSize 8, then n -= a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1406dbb20(clib::BSTArray<void>* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (low) */, unsigned int removeCount /* src: GUESS (low) */) {
    int size = self->size;  // src: GUESS (medium)
    unsigned int moveCount = removeCount;  // src: GUESS (low)
    // Elements after the removed range; only that many can be shifted down.
    unsigned int tail = (unsigned int)size - (unsigned int)dstIdx - removeCount;  // src: GUESS (low)
    if (tail < removeCount)
        moveCount = tail;
    BSTArrayBase_MoveItems(&self->size, self->data, dstIdx, size - (int)moveCount, moveCount, 8);
    *(int*)&self->size -= (int)removeCount;
}
