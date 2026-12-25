// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down over removed range, then decrements count at +0x10)
// sub_140975db0: clamp a count against the header counter at +0x10, call sub_140ce0980 to move elements, then subtract the count from +0x10.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140975db0(clib::BSTArray<void>* array /* src: GUESS (medium) */, int startIndex /* src: GUESS (high) */, unsigned int removeCount /* src: GUESS (high) */) {
    unsigned int elementCount = array->size;  // src: GUESS (medium) element count stored at +0x10
    unsigned int moveCount = removeCount;  // src: GUESS (low) number of tail elements to shift
    unsigned int tailCount = elementCount - startIndex - removeCount;  // src: GUESS (medium) elements after the removed range
    if (tailCount < removeCount)
        moveCount = tailCount;  // clamp so we never move past the end
    BSTArrayBase_MoveItems(&array->size, array->data, startIndex, elementCount - moveCount, moveCount, 8);
    array->size -= removeCount;
}
