// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: low) (shifts tail elements down over 8-byte slots, then decrements the count at +0x10 by the removed amoun)
// sub_1409f6770: clamp count against the slot at +0x10, call sub_140ce0980 with elemSize 8, then decrement the slot by a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6770(clib::BSTArray<void>* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (low) */) {
    int slotCount = self->size;  // src: GUESS (medium)
    int* slotCountPtr = (int*)&self->size;  // src: GUESS (medium)
    unsigned int moveCount = count;  // src: GUESS (medium)
    unsigned int remaining = slotCount - dstIdx - (int)count;  // src: GUESS (medium)
    // Clamp to what is left so the copy never runs past the slot count.
    if (remaining < count)
        moveCount = remaining;
    BSTArrayBase_MoveItems(&self->size, self->data, dstIdx, slotCount - (int)moveCount, moveCount, 8);
    *slotCountPtr -= (int)count;
}
