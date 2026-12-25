// name: Array_RemoveRange  // src: GUESS (confidence: low) (shifts tail elements down via sub_140ce0980 with clamped length, then decrements count at +0x10)
// sub_1409f7070: clamped array-range shift via sub_140ce0980, then *(a1+0x10) -= a3
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f7070(BSTEventSource* self /* src: GUESS (low) */, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int arrayCount = self->sinks.size;  // src: GUESS (medium) element count field at +0x10
    unsigned int shiftLen = count;  // src: GUESS (medium) clamped shift length
    unsigned int freeSlots = arrayCount - dstIdx - count;  // src: GUESS (medium) slots left after dstIdx
    if (freeSlots < count)
        shiftLen = freeSlots;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, dstIdx, arrayCount - shiftLen, shiftLen, 8);
    *(int*)&self->sinks.size -= count;
}
