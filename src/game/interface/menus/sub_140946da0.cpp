// name: UIArray_RemoveRange  // src: GUESS (confidence: low) (clamps count to tail slots, memmove-shifts 8-byte elements via sub_140ce0980, then decrements the co)
// Shifts the tail down over the removed range; count is clamped to the slots that actually exist after dstIdx.
#include "types/Struct_140946da0.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140946da0(Struct_140946da0* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int slotCount = self->entryCount;  // src: GUESS (medium)
    unsigned int clamped = count;  // src: GUESS (medium)
    unsigned int freeSlots = (unsigned int)slotCount - (unsigned int)dstIdx - count;  // src: GUESS (medium)
    if (freeSlots < count)
        clamped = freeSlots;
    BSTArrayBase_MoveItems(&self->entryCount, self->unk00, dstIdx, slotCount - (int)clamped, clamped, 8);
    self->entryCount -= (int)count;
}
