// name: ListenerSet::RemoveRange  // src: GUESS (confidence: medium) (shifts 8-byte elements in array at self+0x10, decrements count at +0x10, called from RemoveListener)
// sub_140772560: clamp count to remaining elements, call sub_140ce0980 to shift, then decrement count at +0x10.
#include "types/LocationDiscoveryEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980

extern "C" void sub_140772560(LocationDiscoveryEventSource* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    // element count stored at +0x10 (dword index 4)
    int count = self->listenerCount;  // src: GUESS (medium)
    unsigned int clampedCount = removeCount;  // src: GUESS (medium)
    // elements left after index; remove no more than that
    unsigned int remaining = (unsigned int)count - (unsigned int)index - removeCount;  // src: GUESS (medium)
    if (remaining < removeCount)
        clampedCount = remaining;
    BSTArrayBase_MoveItems(&self->listenerCount, (char*)self->listeners, index, count - (int)clampedCount, clampedCount, 8);
    self->listenerCount -= (int)removeCount;
}
