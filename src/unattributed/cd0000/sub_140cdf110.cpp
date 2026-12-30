// name: BSTArray<BSTEventSink<MemoryManagement::PMPEvent>*,BSTArrayHeapAllocator>::RemoveFast  // src: FO4_PDB (order: BSTArray<BSTEventSink<MemoryManagement::PMPEvent> * __ptr64,BSTArrayHeapAllocator>::RemoveFast; same size, bytes alike, no other candidate close; FO4 size 82, here 82)
// sub_140cdf110: clamp-and-shift helper; calls sub_140ce0980 with elemSize 8, then decrements field +0x10 by a3.
#include "types/Struct_140cdf110.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140cdf110(Struct_140cdf110* self /* src: GUESS (medium) */, int start /* src: GUESS (low) */, unsigned int n /* src: GUESS (medium) */) {
    int size = self->entryCount;  // src: GUESS (medium)
    unsigned int count = n;  // src: GUESS (medium)
    unsigned int room = size - start - (int)n;  // src: GUESS (low)
    // clamp the moved count to the space left after 'start'
    if (room < n)
        count = room;
    // move the last 'count' elements down to 'start' (8-byte elements)
    BSTArrayBase_MoveItems(&self->entryCount, self->unk00, start, size - (int)count, count, 8);
    // the removed range shrinks the element count by n
    self->entryCount -= (int)n;
}
