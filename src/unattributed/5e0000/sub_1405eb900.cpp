// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (clamps removal count to tail, shifts pointer-sized elements via helper, then decrements count at +0x)
// Clamped range-remove on an array-like struct: calls sub_140ce0980 then decrements count at +0x10 by a3.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1405eb900(BSTEventSource* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int itemCount = self->sinks.size;  // src: GUESS (medium) count stored at +0x10
    unsigned int tailAvail = itemCount - index - (int)count;  // src: GUESS (medium) elements after the removed range
    unsigned int removeCount = count;  // src: GUESS (medium) clamped to available tail
    if (tailAvail < count)
        removeCount = tailAvail;
    // shift the tail down over the removed range (8-byte elements)
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, index, itemCount - (int)removeCount, removeCount, 8);
    *(int*)&self->sinks.size -= (int)count;
}
