// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: low) (shifts tail elements via helper with elemSize 8, then decrements count at self+0x10 by removed count)
// sub_1409f6590: clamp count to remaining slots, call sub_140ce0980 with elemSize 8, then subtract count from self+0x10.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6590(BSTEventSource* self /* src: GUESS (medium) */, int index /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    int total = self->sinks.size;  // src: GUESS (medium)
    unsigned int moveCount = count;  // src: GUESS (medium)
    // Clamp to the slots left after index.
    unsigned int remaining = (unsigned int)total - (unsigned int)index - count;  // src: GUESS (medium)
    if (remaining < count)
        moveCount = remaining;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, index, total - (int)moveCount, moveCount, 8);
    *(int*)&self->sinks.size -= (int)count;
}
