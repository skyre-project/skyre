// name: BSScript::CompactArray::EraseRange  // src: GUESS (confidence: low) (shifts tail elements over dstIdx via sub_140ce0980 then decrements count at +0x10; the exact class a)
// sub_1414cd210: clamp count into object's [+0x10] window, call sub_140ce0980 shift, then subtract count from [+0x10].
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* arrayBase /* src: GUESS (low) */, void* data /* src: GUESS (low) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980

extern "C" void sub_1414cd210(BSTEventSource* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    int size = self->sinks.size;  // src: GUESS (medium) window count at +0x10
    // remaining slots after dstIdx; clamp count to them
    unsigned int remaining = (unsigned int)size - (unsigned int)dstIdx - count;  // src: GUESS (medium)
    unsigned int clamped = count;  // src: GUESS (medium)
    if (remaining < count)
        clamped = remaining;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, dstIdx, size - (int)clamped, clamped, 8);
    *(int*)&self->sinks.size -= (int)count;
}
