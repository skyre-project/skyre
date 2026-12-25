// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (shifts tail down over the removed range, clamps the move, then decrements count at +0x10 by count)
// sub_140915b60: clamped range move on a container (count at +0x10, base at +0), then count -= a3
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140915b60(clib::BSTArray<void>* container /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int itemCount = container->size;  // src: GUESS (medium)
    unsigned int moveCount = count;  // src: GUESS (medium)
    // tail after the range; clamp the move so it never exceeds what is there
    unsigned int tailCount = (unsigned int)itemCount - (unsigned int)index - count;  // src: GUESS (medium)
    if (tailCount < count)
        moveCount = tailCount;
    BSTArrayBase_MoveItems(&container->size, container->data, index, itemCount - (int)moveCount, moveCount, 8);
    container->size -= count;
}
