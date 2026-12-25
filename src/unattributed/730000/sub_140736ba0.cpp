// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: low) (shifts 8-byte elements via sub_140ce0980 at base, then decrements the count at self+0x10 by removeCo)
// sub_140736ba0: clamp count to remaining span, call sub_140ce0980 on a1+0x10, then decrement a1->count by a3.
#include "types/BSTEventSource.h"
#include "skd_ints.h"
extern "C" __int64 BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_140736ba0(BSTEventSource* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    unsigned int size = self->sinks.size;  // src: GUESS (medium)
    unsigned int clamped = removeCount;  // src: GUESS (medium)
    unsigned int remaining = size - index - removeCount;  // src: GUESS (medium)
    if (remaining < removeCount)
        clamped = remaining;
    s64 result = BSTArrayBase_MoveItems(&self->sinks.size, (char*)self->sinks.data, index, size - clamped, clamped, 8);  // src: GUESS (low)
    self->sinks.size -= removeCount;
    return result;
}
