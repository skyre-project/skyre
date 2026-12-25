// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down over index, then decrements the count at self+0x10 by count)
// sub_140915bc0: clamp count to (count - a2 - a3) window, call sub_140ce0980 with element size 8, then count -= a3
// Known callee name (comment only): sub_140ce0980 = ArrayBase::MoveElements
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140915bc0(clib::BSTArray<void>* self /* src: GUESS (low) */, int index /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */) {
    unsigned int elemCount = self->size;  // src: GUESS (medium)
    unsigned int moveCount = count;  // src: GUESS (medium)
    unsigned int windowSize = elemCount - index - count;  // src: GUESS (medium)
    // Limit the moved range to the space left after index.
    if (windowSize < count)
        moveCount = windowSize;
    BSTArrayBase_MoveItems(&self->size, self->data, index, elemCount - moveCount, moveCount, 8);
    self->size -= count;
}
