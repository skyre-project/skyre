// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (shifts 8-byte elements via sub_140ce0980 with clamped count, then decrements the count at self+0x10)
// sub_1409f68f0: decrements the int at a1+0x10 by a3 after calling sub_140ce0980 with the clamped count and srcIdx = (a1[0x10] - count).
#include "types/_nested.h"
// Opaque_140ce0980_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce0980_self;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_1409f68f0(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int storedCount = self->size;  // src: GUESS (medium)
    int* countPtr = (int*)&self->size;  // src: GUESS (medium)
    unsigned int clamped = count;  // src: GUESS (medium)
    unsigned int remaining = (unsigned int)storedCount - (unsigned int)index - count;  // src: GUESS (low)
    if (remaining < count)
        clamped = remaining;
    // Call takes the count clamped to what is left; the source index is measured back from the stored count.
    __int64 result = ((__int64 (*)(void*, char*, int, int, unsigned int, int))BSTArrayBase_MoveItems)(  // src: GUESS (medium)
        &self->size, (char*)self->data, index, storedCount - (int)clamped, clamped, 8);
    *countPtr -= (int)count;
    return result;
}
