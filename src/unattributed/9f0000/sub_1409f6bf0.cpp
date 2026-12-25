// name: Container::EraseRange  // src: GUESS (confidence: medium) (shifts tail down, count at +0x10, elem size 8)
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6bf0(BSTEventSource* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = self->sinks.size;  // src: GUESS (medium) element count
    // Elements after the erased range, clamped to the requested count.
    unsigned int tail = (unsigned int)size - (unsigned int)index - count;  // src: GUESS (medium)
    unsigned int n = (tail < count) ? tail : count;  // src: GUESS (medium) elements actually moved
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, index, size - (int)n, n, 8);
    *(int*)&self->sinks.size -= (int)count;
}
