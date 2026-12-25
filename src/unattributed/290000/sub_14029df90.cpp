// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (data pointer at +0, size at +0x10, shifts tail with memmove-style helper and decrements size by coun)
// Shifts the tail down over the removed range, then decrements the size field.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14029df90(clib::BSTArray<void>* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = self->size;  // src: GUESS (medium)
    int* sizeField = (int*)&self->size;  // src: GUESS (medium)
    unsigned int moveCount = count;  // src: GUESS (low)
    unsigned int tailCount = size - dstIdx - count;  // src: GUESS (low)
    // clamp to the tail when fewer elements remain than requested
    if (tailCount < count)
        moveCount = tailCount;
    BSTArrayBase_MoveItems(&self->size, self->data, dstIdx, size - (int)moveCount, moveCount, 8);
    *sizeField -= count;
}
