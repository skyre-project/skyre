// name: BSTArray<BSTEventSink<DragonSoulGained::Event>*,BSTArrayHeapAllocator>::RemoveFast  // src: FO4_PDB (order: BSTArray<BSTEventSink<DragonSoulGained::Event> * __ptr64,BSTArrayHeapAllocator>::RemoveFast; same size, bytes alike, no other candidate close; FO4 size 82, here 82)
// sub_1406c78f0: clamped move via sub_140ce0980, then decrement count field at +0x10 by a3
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1406c78f0(clib::BSTArray<void>* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int maxCount /* src: GUESS (medium) */) {
    int count = self->size;  // src: GUESS (medium)
    unsigned int moveCount = maxCount;  // src: GUESS (medium)
    unsigned int remaining = count - dstIdx - maxCount;  // src: GUESS (medium)
    // clamp the move to the elements actually left after the removed range
    if (remaining < maxCount)
        moveCount = remaining;
    BSTArrayBase_MoveItems(&self->size, self->data, dstIdx, count - (int)moveCount, moveCount, 8);
    *(int*)&self->size -= (int)maxCount;
}
