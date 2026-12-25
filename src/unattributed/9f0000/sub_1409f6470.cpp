// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: low) (shifts the array tail over the removed range via 8-byte memmove, then decrements the count at +0x10)
// sub_1409f6470: clamps a count against the slot at a1+0x10, calls sub_140ce0980 with 8-byte elements, then decrements the slot by a3.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6470(BSTEventSource* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned int slotCount = self->sinks.size;  // src: GUESS (medium)
    unsigned int clamped = count;  // src: GUESS (medium)
    unsigned int remaining = slotCount - (unsigned int)dstIdx - count;  // src: GUESS (low)
    if (remaining < count)
        clamped = remaining;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, dstIdx, slotCount - clamped, clamped, 8);
    self->sinks.size -= count;
}
