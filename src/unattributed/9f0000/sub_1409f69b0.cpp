// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down via helper with elemSize 8, clamps count, decrements count at +0x10)
// sub_1409f69b0: clamp count against (size - dstIdx) and call sub_140ce0980 with elemSize 8, then decrement the count field at +0x10 by a3.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f69b0(BSTEventSource* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int size = self->sinks.size;  // src: GUESS (medium)
    unsigned int moveCount = removeCount;  // src: GUESS (medium)
    unsigned int tailCount = (unsigned int)size - (unsigned int)dstIdx - removeCount;  // src: GUESS (medium)
    // clamp to the number of elements actually after the removed range
    if (tailCount < removeCount)
        moveCount = tailCount;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, dstIdx, size - (int)moveCount, moveCount, 8);
    *(int*)&self->sinks.size -= (int)removeCount;
}
