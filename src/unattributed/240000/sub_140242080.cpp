// name: ListenerSet::RemoveRange  // src: GUESS (confidence: medium) (shifts 8-byte elements down over removed range, decrements count at +0x10; sole caller is ListenerSe)
// Clamp-and-shift helper on a {base, int count@+0x10} container; calls sub_140ce0980 then decrements count.
// sub_140ce0980 is ArrayBase::MoveElements (known name, comment only).
#include "types/InventoryEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980

extern "C" void sub_140242080(InventoryEventSource* self, int dstIdx /* src: GUESS (high) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int size = self->listenerCount;  // src: GUESS (medium)
    // Elements after the removed range, clamped so the copy count never exceeds what remains.
    unsigned int remaining = (unsigned int)size - (unsigned int)dstIdx - removeCount;  // src: GUESS (medium)
    unsigned int moveCount = removeCount;  // src: GUESS (medium)
    if (remaining < removeCount)
        moveCount = remaining;
    BSTArrayBase_MoveItems(&self->listenerCount, self->listeners, dstIdx, size - (int)moveCount, moveCount, 8);
    self->listenerCount -= (int)removeCount;
}
