// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (removes count elements at dstIdx by moving the tail down via a shift helper, then decrements the cou)
// Clamped range-shift on a counted array at a1: calls sub_140ce0980 then decrements count at +0x10 by a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140280e40(clib::BSTArray<void>* arr /* src: GUESS (low) */, int dstIdx /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned int oldCount = arr->size;  // src: GUESS (medium)
    // elements after the removed range, which must be shifted down
    unsigned int remaining = oldCount - dstIdx - count;  // src: GUESS (medium)
    // move at most the tail length, never more than the removed range
    unsigned int moveCount = (remaining < count) ? remaining : count;  // src: GUESS (low)
    BSTArrayBase_MoveItems(&arr->size, arr->data, dstIdx, oldCount - moveCount, moveCount, 8);
    arr->size -= count;
}
