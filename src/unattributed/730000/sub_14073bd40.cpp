// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (shifts elements via sub_140ce0980 with elemSize 8, then decrements the count at +0x10)
#include "types/_nested.h"
// Opaque_140ce0980_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce0980_self;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Clamp-and-shift helper on a {base, count} record; forwards to sub_140ce0980 with elemSize 8, then decrements count by a3.
extern "C" __int64 sub_14073bd40(clib::BSTArray<void>* record /* src: GUESS (medium) */, int startIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int elemCount = record->size;  // src: GUESS (medium) element count stored at +0x10
    unsigned int clampedCount = count;  // src: GUESS (medium) count after clamping
    unsigned int remaining = elemCount - startIdx - (int)count;  // src: GUESS (medium) elements left after startIdx
    if (remaining < count)
        clampedCount = remaining;
    __int64 shiftResult = ((__int64 (*)(void*, char*, int, int, int, int))BSTArrayBase_MoveItems)(  // src: GUESS (low)
        &record->size, (char*)record->data, startIdx, elemCount - (int)clampedCount, clampedCount, 8);  // src: GUESS (low) forwards to sub_140ce0980 with elemSize 8
    *(int*)&record->size -= (int)count;
    return shiftResult;  // src: GUESS (low)
}
