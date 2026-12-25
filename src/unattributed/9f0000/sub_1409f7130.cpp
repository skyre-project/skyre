// name: PtrArray_RemoveRange  // src: GUESS (confidence: low) (clamps count to remaining elements, shifts the tail via sub_140ce0980 with elemSize 8, then decremen)
// sub_1409f7130: clamp count into slot at a1+0x10, call sub_140ce0980 with elemSize 8, then slot -= a3.
#include "types/BSTEventSource.h"
#include <windows.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f7130(BSTEventSource* slotBase /* src: GUESS (low) */, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    char* self = (char*)&slotBase->sinks.size;  // src: GUESS (medium)
    int size = slotBase->sinks.size;  // src: GUESS (medium)
    unsigned int clampCount = count;  // src: GUESS (medium)
    unsigned int remaining = (unsigned int)size - (unsigned int)dstIdx - count;  // src: GUESS (medium)
    // clamp so we never take more than what is left after dstIdx
    if (remaining < count)
        clampCount = remaining;
    // sub_140ce0980 is ArrayBase::MoveElements (known name, comment only)
    BSTArrayBase_MoveItems(self, slotBase->sinks.data, dstIdx, size - (int)clampCount, clampCount, 8);
    *(unsigned int*)self -= count;
}
