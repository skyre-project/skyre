// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (data pointer at +0, count at +0x10 BSTArray layout; shifts tail via memmove helper, then decrements )
// sub_1409f7490: clamp count to tail, call sub_140ce0980 with elemSize 8, then shrink count at +0x10 by a3.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f7490(BSTEventSource* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int n /* src: GUESS (medium) */) {
    int count = self->sinks.size;  // src: GUESS (medium)
    unsigned int clampedN = n;  // src: GUESS (medium)
    unsigned int tailCount = count - index - (int)n;  // src: GUESS (medium)
    // Limit the moved range to the elements actually past the index.
    if (tailCount < n)
        clampedN = tailCount;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, index, count - (int)clampedN, clampedN, 8);
    *(int*)&self->sinks.size -= (int)n;
}
