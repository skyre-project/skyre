// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: low) (removes a run at index by shifting the tail via a memmove-style helper, then decrements the count at)
// sub_1409869d0: clamp count to space after index, call sub_140ce0980 (elemSize 8), then shrink count at +0x10.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409869d0(clib::BSTArray<void>* self, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int elementCount = self->size;  // src: GUESS (medium) element count at +0x10
    unsigned int clampedCount = count;  // src: GUESS (medium) count limited to the tail length
    unsigned int tailElements = (unsigned int)(elementCount - index) - count;  // src: GUESS (medium) elements after index, minus count
    if (tailElements < count)
        clampedCount = tailElements;
    BSTArrayBase_MoveItems(&self->size, self->data, index, elementCount - (int)clampedCount, clampedCount, 8);
    *(int*)&self->size -= (int)count;
}
