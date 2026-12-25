// name: BSTArray<BSTEventSink<BSPathEvent>*,BSTArrayHeapAllocator>::RemoveFast  // src: FO4_PDB (order: BSTArray<BSTEventSink<BSPathEvent> * __ptr64,BSTArrayHeapAllocator>::RemoveFast; same size, bytes alike, no other candidate close; FO4 size 82, here 82)
// sub_1409c3010: clamp a window count at +0x10, call sub_140ce0980 with elemSize 8, then decrement the count by a3.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409c3010(BSTEventSource* self, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned int windowCount = self->sinks.size;  // src: GUESS (medium)
    unsigned int clampedCount = count;  // src: GUESS (medium)
    unsigned int remaining = windowCount - dstIdx - count;  // src: GUESS (medium)
    // Clamp so the copied range never runs past the window end.
    if (remaining < count)
        clampedCount = remaining;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, dstIdx, windowCount - clampedCount, clampedCount, 8);
    self->sinks.size -= count;
}
