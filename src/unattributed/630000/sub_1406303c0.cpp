// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (array data at self+0, size at self+0x10 decremented by count; erases a range and shifts the tail via)
// sub_1406303c0: clamp count at this+0x10, call sub_140ce0980 with elemSize 8, then this->count -= a3; returns callee rax.
#include "types/BSTEventSource.h"
// Opaque_140ce0980_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce0980_self;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_1406303c0(BSTEventSource* self /* src: GUESS (high) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int itemCount = self->sinks.size;  // src: GUESS (medium)
    unsigned int remaining = itemCount - index - (int)count;  // src: GUESS (medium)
    unsigned int clampedCount = count;  // src: GUESS (medium)
    // Clamp so the removal never runs past the end of the array.
    if (remaining < count)
        clampedCount = remaining;
    long long ret = ((long long (*)(void*, char*, int, int, int, int))BSTArrayBase_MoveItems)(
        &self->sinks.size, (char*)self->sinks.data, index, itemCount - (int)clampedCount, clampedCount, 8);
    *(int*)&self->sinks.size -= (int)count;
    return ret;  // src: GUESS (low)
}
