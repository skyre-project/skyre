// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: low) (clamps a range against count at +0x10, memmove-style shift with elemSize 8, then decrements count)
// sub_140950e10: clamp amount against (count - startIdx), call sub_140ce0980 with elemSize 8, then count -= amount.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (low) */, void* base /* src: GUESS (low) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980

extern "C" void sub_140950e10(clib::BSTArray<void>* self, int startIdx /* src: GUESS (medium) */, unsigned int amount /* src: GUESS (medium) */) {
    int count = self->size;  // src: GUESS (medium) element count at +0x10
    unsigned int clamped = amount;  // src: GUESS (medium) amount limited to what remains
    unsigned int remaining = (unsigned int)count - startIdx - amount;  // src: GUESS (medium) elements after the removed range
    if (remaining < amount)
        clamped = remaining;
    BSTArrayBase_MoveItems(&self->size, self->data, startIdx, count - (int)clamped, clamped, 8);
    *(int*)&self->size -= amount;
}
