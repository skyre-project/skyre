// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements 8-byte stride over dstIndex, clamps count, then decrements the count at +0x10)
// sub_1409f66b0: clamp count against field at +0x10, call sub_140ce0980, decrement field by count.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980

extern "C" void sub_1409f66b0(clib::BSTArray<void>* self, int dstIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = self->size;  // src: GUESS (medium)
    int* sizePtr = (int*)&self->size;  // src: GUESS (medium)
    unsigned int remaining = (unsigned int)size - (unsigned int)dstIndex - count;  // src: GUESS (medium)
    unsigned int moveCount = count;  // src: GUESS (medium)
    // clamp so the moved range never exceeds what is left after dstIndex
    if (remaining < count)
        moveCount = remaining;
    BSTArrayBase_MoveItems(&self->size, self->data, dstIndex, size - (int)moveCount, moveCount, 8);
    *sizePtr -= (int)count;
}
