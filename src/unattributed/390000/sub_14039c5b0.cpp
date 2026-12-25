// name: BSTArray_EraseRange  // src: GUESS (confidence: low) (shifts tail elements over the removed range, then decrements the count at +0x10 by count)
// sub_14039c5b0: clamp count against remaining range, call sub_140ce0980 to shift elements, then decrement count by a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14039c5b0(clib::BSTArray<void>* self, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = self->size;  // src: GUESS (medium) element count stored at +0x10
    int* sizePtr = (int*)&self->size;  // src: GUESS (medium) same field, written back below
    unsigned int moveCount = count;  // src: GUESS (medium) clamped number of elements to move
    unsigned int tail = (unsigned int)(size - dstIdx) - count;  // src: GUESS (medium) room left after the insert point
    if (tail < count)
        moveCount = tail;
    BSTArrayBase_MoveItems(&self->size, self->data, dstIdx, size - (int)moveCount, moveCount, 8);
    *sizePtr -= (int)count;
}
