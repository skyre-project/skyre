// name: BSTArrayBase::EraseRange  // src: GUESS (confidence: medium) (moves the tail of the array at +0x10 down over a removed range, then decrements the count by the req)
// Clamped range shift on a container at +0x10: calls sub_140ce0980 with count=min(a3, cnt-a2-a3 if less) and decrements the count by a3.
#include "types/BSTEventSource.h"
#include <windows.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1406640d0(BSTEventSource* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int cnt = self->sinks.size;  // src: GUESS (medium)
    unsigned int remaining = (unsigned int)cnt - (unsigned int)dstIdx - count;  // src: GUESS (medium)
    unsigned int eraseCount = count;  // src: GUESS (medium)
    if (remaining < count)  // clamp the move to what is actually left
        eraseCount = remaining;
    char* base = (char*)self->sinks.data;  // src: GUESS (medium)
    BSTArrayBase_MoveItems(&self->sinks.size, base, dstIdx, cnt - (int)eraseCount, eraseCount, 8);
    self->sinks.size -= count;
}
