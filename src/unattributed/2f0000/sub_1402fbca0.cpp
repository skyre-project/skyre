// name: BSTArray<BGSWaterCollisionManager::RefInWater*,BSTArrayHeapAllocator>::RemoveFast  // src: FO4_PDB (order: BSTArray<BGSWaterCollisionManager::RefInWater * __ptr64,BSTArrayHeapAllocator>::RemoveFast; same size, bytes alike, no other candidate close; FO4 size 82, here 82)
// Clamped range shift: calls sub_140ce0980 on the element block, then decrements the count at +0x10 by a3.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1402fbca0(BSTEventSource* self, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = self->sinks.size;  // src: GUESS (medium)
    unsigned int clampedCount = count;  // src: GUESS (medium)
    // Elements remaining after the range; the shift is clamped to this.
    unsigned int remaining = (unsigned int)size - (unsigned int)index - count;  // src: GUESS (low)
    if (remaining < count)
        clampedCount = remaining;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, index, size - (int)clampedCount, clampedCount, 8);
    *(int*)&self->sinks.size -= count;
}
