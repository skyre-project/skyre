// sub_1409f6ef0: clamp count at self+0x10, call sub_140ce0980 with elemSize 8, then self->count -= a3.
// name: ArrayErase_Range  // src: GUESS (confidence: medium) (shift tail down by removeCount, then shrink count)
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6ef0(BSTEventSource* self, int removeIndex /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int count = self->sinks.size;  // src: GUESS (medium) element count at +0x10
    unsigned int tail = (unsigned int)count - (unsigned int)removeIndex - removeCount;  // elements after the removed range (src: GUESS (low))
    unsigned int cnt = removeCount;  // src: GUESS (medium) number of tail elements to move
    if (tail < removeCount)
        cnt = tail;  // only move as many tail elements as actually exist
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, removeIndex, count - (int)cnt, cnt, 8);
    *(int*)&self->sinks.size -= (int)removeCount;
}
