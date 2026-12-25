// name: BSTArrayBase::EraseRange  // src: GUESS (confidence: low) (element count at +0x10, base at *self, elemSize 8, tail shifted down to erase a range)
// sub_1409f6f50: clamp count from this->+0x10, call sub_140ce0980(self+0x10, base, dst, src, count, 8), then this->+0x10 -= count.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6f50(BSTEventSource* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int requested /* src: GUESS (medium) */) {
    int size = self->sinks.size;  // src: GUESS (medium) element count at +0x10
    unsigned int count = requested;  // src: GUESS (medium) clamped move count
    unsigned int remaining = (unsigned int)size - (unsigned int)dstIdx - requested;  // src: GUESS (medium) elements left after dstIdx
    if (remaining < requested)
        count = remaining;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, dstIdx, size - (int)count, count, 8);
    *(int*)&self->sinks.size -= (int)requested;
}
