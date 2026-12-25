// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down with memmove-style helper elemSize 8, then decrements count by removeCount)
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// sub_1406c2880: clamped range shift on array (base ptr at +0, int count at +0x10), then count -= removeCount
extern "C" void sub_1406c2880(clib::BSTArray<void>* array /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int arrayCount = array->size;  // src: GUESS (medium)
    unsigned int moveCount = removeCount;  // src: GUESS (medium)
    unsigned int tailCount = (unsigned int)arrayCount - (unsigned int)index - removeCount;  // src: GUESS (low)
    // clamp the move to the elements that actually follow the removed range
    if (tailCount < removeCount)
        moveCount = tailCount;
    BSTArrayBase_MoveItems(&array->size, array->data, index, arrayCount - (int)moveCount, moveCount, 8);
    *(int*)&array->size -= (int)removeCount;
}
