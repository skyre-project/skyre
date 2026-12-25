// name: Array_RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements via 8-byte-element move helper, then decrements count at +0x10 by removeCount)
// sub_1405eb960: clamp-and-shift a counted array segment via sub_140ce0980 (elemSize 8), then decrement count by a3
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1405eb960(BSTEventSource* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned removeCount /* src: GUESS (medium) */) {
    int count = self->sinks.size;  // src: GUESS (medium) count stored at +0x10
    unsigned remaining = (unsigned)count - (unsigned)dstIdx - removeCount;  // src: GUESS (medium)
    unsigned moveCount = removeCount;  // src: GUESS (medium)
    if (remaining < removeCount)
        moveCount = remaining;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, dstIdx, count - (int)moveCount, moveCount, 8);
    *(int*)&self->sinks.size -= (int)removeCount;
}
