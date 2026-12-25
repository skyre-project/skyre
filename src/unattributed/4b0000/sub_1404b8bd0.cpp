// name: BSTArray<BSTEventSink<PositionPlayerEvent>*,BSTArrayHeapAllocator>::RemoveFast  // src: FO4_PDB (order: BSTArray<BSTEventSink<PositionPlayerEvent> * __ptr64,BSTArrayHeapAllocator>::RemoveFast; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 82, here 82)
#include "types/_nested.h"
#include <stdint.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// name: BSTArray<BSTEventSink<PositionPlayerEvent>*,BSTArrayHeapAllocator>::RemoveFast  // src: FO4_PDB (order: BSTArray<BSTEventSink<PositionPlayerEvent> * __ptr64,BSTArrayHeapAllocator>::RemoveFast; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 82, here 82)
extern "C" void sub_1404b8bd0(clib::BSTArray<void>* self, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int elemCount = self->size;  // src: GUESS (medium) element count at +0x10
    unsigned int removeCount = count;  // src: GUESS (medium) clamped to elements after dstIdx
    unsigned int tailCount = (unsigned int)elemCount - (unsigned int)dstIdx - count;  // src: GUESS (medium) elements past the removed range
    if (tailCount < count)
        removeCount = tailCount;  // only shift what actually exists after the range
    BSTArrayBase_MoveItems(&self->size, self->data, dstIdx, elemCount - (int)removeCount, removeCount, 8);
    *(int*)&self->size -= (int)count;
}
