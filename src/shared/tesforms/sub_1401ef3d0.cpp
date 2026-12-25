// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (data pointer at +0, count at +0x10, 8-byte elements, shifts tail then decrements count)
// sub_1401ef3d0: clamp-and-shift a 0x10-based element range via sub_140ce0980, then decrement count by a3
#include "types/_nested.h"

// Opaque_1401ef3d0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ef3d0_self;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1401ef3d0(clib::BSTArray<void>* list /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int count = list->size;  // src: GUESS (medium)
    unsigned int shiftCount = removeCount;  // src: GUESS (medium)
    unsigned int tailCount = (unsigned int)count - (unsigned int)dstIdx - removeCount;  // src: GUESS (medium)
    // clamp so the shift only moves elements that actually exist after the removed range
    if (tailCount < removeCount)
        shiftCount = tailCount;
    BSTArrayBase_MoveItems(&list->size, list->data, dstIdx, count - (int)shiftCount, shiftCount, 8);
    *(int*)&list->size -= (int)removeCount;
}
