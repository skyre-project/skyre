// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (clamps tail move to remaining elements, shifts via helper with elemSize 8, decrements count at +0x10)
// sub_1406d1d70: clamp count to (n - dstIdx - count), call sub_140ce0980 to move elements, then shrink the int at +0x10 by count.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1406d1d70(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int numElements = self->size;  // src: GUESS (medium) element count at +0x10
    unsigned int moveCount = removeCount;  // src: GUESS (medium) elements to move, clamped below
    unsigned int available = (unsigned int)numElements - (unsigned int)index - removeCount;  // src: GUESS (medium) tail length after the removed range
    if (available < removeCount)  // keep the move within the tail
        moveCount = available;
    BSTArrayBase_MoveItems(&self->size, self->data, index, numElements - (int)moveCount, moveCount, 8);
    *(int*)&self->size -= (int)removeCount;
}
