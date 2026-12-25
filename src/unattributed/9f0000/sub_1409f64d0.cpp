// name: UnattributedArray::RemoveRange  // src: GUESS (confidence: medium) (shifts tail down by count, clamps to remaining elements)
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f64d0(BSTEventSource* self /* src: GUESS (high) */, int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int size = self->sinks.size;  // src: GUESS (high) element count at +0x10
    unsigned int count = removeCount;  // src: GUESS (medium) elements actually removed
    unsigned int tail = (unsigned int)size - (unsigned int)index - removeCount;  // src: GUESS (medium) elements after removed range
    if (tail < removeCount)
        count = tail;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, index, size - (int)count, count, 8);
    *(int*)&self->sinks.size -= (int)removeCount;
}
