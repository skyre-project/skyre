// name: Array_RemoveRange  // src: GUESS (confidence: medium) (clamps count to tail, shifts tail via 8-byte-element move, decrements size field)
// sub_1409f6a70: clamp count from size field, call sub_140ce0980 (elem size 8), then decrement size field by a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6a70(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */) {
    int size = self->size;  // src: GUESS (medium)
    int* sizePtr = (int*)&self->size;  // src: GUESS (medium) (same field as size, at byte offset 16)
    unsigned int moveCount = count;  // src: GUESS (medium) (elements to shift, clamped to the tail)
    unsigned int tailAfterRemove = size - index - count;  // src: GUESS (medium) (elements after the removed range)
    if (tailAfterRemove < count)
        moveCount = tailAfterRemove;
    BSTArrayBase_MoveItems(&self->size, self->data, index, size - moveCount, moveCount, 8);
    *sizePtr -= count;
}
