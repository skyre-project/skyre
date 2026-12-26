// name: ListenerSet::RemoveRange  // src: GUESS (confidence: medium) (Array-erase helper on 8-byte elements with count at +0x10; sole caller is ListenerSet::Remove)
// sub_1407725c0: clamp-and-shift helper; calls sub_140ce0980 with count clamped to remaining range, then decrements the count field at +0x10 by a3.
#include "types/EventListenerSet.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1407725c0(EventListenerSet* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int total = self->count;  // src: GUESS (medium) count field at +0x10
    int* countField = &self->count;  // src: GUESS (medium) pointer to the count field
    unsigned int moveCount = count;  // src: GUESS (medium) count clamped to remaining range
    unsigned int remaining = (unsigned int)total - (unsigned int)dstIdx - count;  // src: GUESS (medium)
    if (remaining < count)
        moveCount = remaining;
    BSTArrayBase_MoveItems(&self->count, (char*)self->listeners, dstIdx, total - (int)moveCount, moveCount, 8);
    *countField -= (int)count;
}
