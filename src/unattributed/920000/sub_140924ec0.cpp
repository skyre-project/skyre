// name: ListenerSet_RemoveRange  // src: GUESS (confidence: medium) (shifts tail of 8-byte element array at self+0x10 count, then decrements count; called from ListenerS)
// sub_140924ec0: clamp count at self+0x10, call sub_140ce0980 with elemSize 8, then self->count -= a3.
#include "types/ItemCraftedEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140924ec0(ItemCraftedEventSource* self /* src: GUESS (high) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    ItemCraftedEventSource* set = self;  // src: GUESS (low)
    int itemCount = set->listenerCount;  // src: GUESS (medium)
    unsigned int clamped = count;  // src: GUESS (medium)
    unsigned int remaining = itemCount - index - (int)count;  // src: GUESS (medium)
    // Clamp to the items remaining past index so the move stays in range.
    if (remaining < count)
        clamped = remaining;
    BSTArrayBase_MoveItems(&set->listenerCount, set->vtable, index, itemCount - (int)clamped, clamped, 8);
    set->listenerCount -= (int)count;
}
