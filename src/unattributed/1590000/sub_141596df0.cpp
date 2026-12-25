// name: BSTArray<BSTEventSink<BSSysMonFrameCaptured>*,BSTArrayHeapAllocator>::RemoveFast  // src: FO4_PDB (order: BSTArray<BSTEventSink<BSSysMonFrameCaptured> * __ptr64,BSTArrayHeapAllocator>::RemoveFast; same size, bytes alike, no other candidate close; FO4 size 82, here 82)
// sub_141596df0: clamp count = min(a3, n - a2 - a3) (unsigned), call sub_140ce0980 to shift elements, then n -= a3.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_141596df0(BSTEventSource* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */) {
    int n = self->sinks.size;  // element count at +0x10  // src: GUESS (medium)
    unsigned int remaining = (unsigned int)n - (unsigned int)dstIdx - count;  // src: GUESS (medium)
    unsigned int moveCount = count;  // src: GUESS (medium)
    if (remaining < count)
        moveCount = remaining;  // clamp to available tail
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, dstIdx, n - (int)moveCount, moveCount, 8);
    *(int*)&self->sinks.size -= (int)count;
}
