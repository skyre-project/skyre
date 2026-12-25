// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail via memmove-like call with elemSize 8, then decrements the count at +0x10 by n)
// sub_1406dbac0: clamps count to (srcLen - dstIdx - n) and calls sub_140ce0980 with elemSize 8, then decrements the length field at +0x10 by n.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1406dbac0(clib::BSTArray<void>* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int n /* src: GUESS (medium) */) {
    clib::BSTArray<void>* obj = self;  // src: GUESS (low)  // raw view for the +0x10 length field
    int srcLen = obj->size;  // src: GUESS (medium)
    unsigned int clampedCount = n;  // src: GUESS (medium)
    unsigned int remaining = srcLen - dstIdx - n;  // src: GUESS (medium)
    if (remaining < n)
        clampedCount = remaining;
    BSTArrayBase_MoveItems(&self->size, self->data, dstIdx, srcLen - (int)clampedCount, clampedCount, 8);
    obj->size -= n;
}
