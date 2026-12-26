// ListenerSet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ListenerSet.h
#include "types/ListenerSet.h"
#include <windows.h>
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// sub_1406c27c0  name: ListenerSet::RemoveRange  // src: GUESS (confidence: medium) (shifts 8-byte pointer elements down via memmove-like callee, then subtracts removeCount from count a)
// sub_1406c27c0: clamp count to the available range, call sub_140ce0980 to shift elements, then decrement the count field at +0x10 by a3.
void ListenerSet::RemoveRange(int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    SKD_FN(1406c27c0);
    unsigned int elementCount = this->count;  // src: GUESS (medium) element count at +0x10
    unsigned int moveCount = removeCount;  // src: GUESS (medium) count actually moved
    unsigned int tailCount = elementCount - (unsigned int)index - removeCount;  // src: GUESS (medium) elements past the removed range
    // Only move what is actually available after the removed range.
    if (tailCount < removeCount)
        moveCount = tailCount;
    // ArrayBase::MoveElements: shift the tail down over the removed slots (elemSize 8 = pointers).
    BSTArrayBase_MoveItems(&this->count, this->listeners, index, elementCount - moveCount, moveCount, 8);
    this->count -= removeCount;
}
