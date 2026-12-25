// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts the tail over a removed index range via sub_140ce0980 with elemSize 8, then decrements the co)
// Clamped range shift on a counted array at obj+0x10 (calls sub_140ce0980 with elemSize 8, then decrements count).
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6710(BSTEventSource* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int count = self->sinks.size;  // src: GUESS (medium) element count at +0x10
    unsigned int tailCount = (unsigned int)count - (unsigned int)index - removeCount;  // src: GUESS (medium) elements after the removed range
    unsigned int moveCount = removeCount;  // src: GUESS (medium) elements to shift, clamped to the tail
    // Clamp so the shift never reads past the end of the array.
    if (tailCount < removeCount)
        moveCount = tailCount;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, index, count - (int)moveCount, moveCount, 8);
    *(int*)&self->sinks.size -= (int)removeCount;
}
