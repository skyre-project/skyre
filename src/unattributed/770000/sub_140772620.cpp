// name: RemoveRange  // src: GUESS (confidence: medium) (shifts trailing 8-byte elements down via helper, clamps count, then decrements the element count at )
// sub_140772620: clamp count against *(a1+0x10), call sub_140ce0980 with elemSize 8, then *(a1+0x10) -= a3.
#include "types/Struct_140772620.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140772620(Struct_140772620* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int elemCount = self->entryCount;  // src: GUESS (medium) element count stored at +0x10
    unsigned int clampedCount = count;  // src: GUESS (medium) count limited to the remaining elements
    unsigned int remaining = (unsigned int)elemCount - (unsigned int)index - count;  // src: GUESS (medium)
    if (remaining < count)
        clampedCount = remaining;
    // MoveElements (sub_140ce0980): shift the trailing 8-byte elements down over the removed range
    BSTArrayBase_MoveItems(&self->entryCount, self->unk00, index, elemCount - (int)clampedCount, clampedCount, 8);
    *(unsigned int*)&self->entryCount -= count;
}
