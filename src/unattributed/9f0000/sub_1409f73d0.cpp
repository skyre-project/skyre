// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements over removed span via memmove helper, then decrements count at self+0x10 by req)
// sub_1409f73d0: clamp count to remaining slots, call sub_140ce0980 on the element array at self+0x10, then decrement the count at self+0x10 by a3.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (low) */, void* base /* src: GUESS (low) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980

extern "C" void sub_1409f73d0(BSTEventSource* self, int index /* src: GUESS (medium) */, unsigned int requested /* src: GUESS (medium) */) {
    int n = self->sinks.size;  // element count, stored at offset 0x10  // src: GUESS (medium)
    unsigned int clamped = requested;  // src: GUESS (medium)
    unsigned int remaining = (unsigned int)n - (unsigned int)index - requested;  // src: GUESS (medium)
    if (remaining < requested)
        clamped = remaining;  // only as many slots as remain after index
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, index, n - (int)clamped, clamped, 8);
    *(int*)&self->sinks.size -= (int)requested;
}
