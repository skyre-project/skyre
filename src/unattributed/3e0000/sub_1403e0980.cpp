// name: BSTArrayBase::EraseRange  // src: GUESS (confidence: low) (shrinks size at self+0x10 by count, moves tail elements over removed slots via 4-byte copy helper)
// sub_1403e0980: clamp count to remaining slots, call sub_140ce0980 (elemSize 4), then self->+0x10 -= a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1403e0980(clib::BSTArray<void>* self, int dstIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = self->size;  // src: GUESS (medium)
    unsigned int clampedCount = count;  // src: GUESS (medium)
    unsigned int remaining = (unsigned int)size - (unsigned int)dstIndex - count;  // src: GUESS (medium)
    // Clamp to the slots left after dstIndex.
    if (remaining < count)
        clampedCount = remaining;
    BSTArrayBase_MoveItems(&self->size, self->data, dstIndex, size - (int)clampedCount, clampedCount, 4);
    *(int*)&self->size -= (int)count;
}
