// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down over dstIdx, then decrements the count at +0x10 by count)
// Shift-range helper: clamp count to remaining slots, call sub_140ce0980 (elemSize 8), decrement count.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1406c2820(clib::BSTArray<void>* array /* src: GUESS (medium) */, int dstIndex /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int arrayCount = array->size;  // src: GUESS (medium)
    unsigned int shiftCount = removeCount;  // src: GUESS (medium)
    unsigned int remainingSlots = (unsigned int)arrayCount - (unsigned int)dstIndex - removeCount;  // src: GUESS (medium)
    // clamp the shift to the slots that remain after dstIndex
    if (remainingSlots < removeCount)
        shiftCount = remainingSlots;
    BSTArrayBase_MoveItems(&array->size, array->data, dstIndex, arrayCount - (int)shiftCount, shiftCount, 8);
    *(int*)&array->size -= (int)removeCount;
}
