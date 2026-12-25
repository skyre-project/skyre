// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: low) (count at +0x10, data pointer at +0, elemSize 8, moves tail elements into the removed slot then shrin)
// sub_14053de60: clamp-count shift on a 0x10-offset int field, forwarding to sub_140ce0980 with elemSize 8, then decrement the field by a3.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14053de60(BSTEventSource* self, int dstIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int total = self->sinks.size;  // src: GUESS (medium) element count at +0x10
    unsigned int avail = (unsigned int)total - (unsigned int)dstIdx - removeCount;  // src: GUESS (medium) elements after the shift point
    unsigned int count = removeCount;  // src: GUESS (medium) number of elements to move
    if (avail < removeCount)
        count = avail;  // clamp so the move stays inside the array
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, dstIdx, total - (int)count, count, 8);
    *(int*)&self->sinks.size -= (int)removeCount;
}
