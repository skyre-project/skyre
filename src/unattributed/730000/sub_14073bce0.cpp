// name: BSTArrayBase_EraseRange  // src: GUESS (confidence: medium) (shifts tail down over count elements at dstIdx, then shrinks count at +0x10 by count)
// Clamped element move on a {base, int count} record: calls sub_140ce0980 then count -= a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14073bce0(clib::BSTArray<void>* record /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int total = record->size;  // src: GUESS (medium) count field at +0x10
    unsigned int moveCount = count;  // src: GUESS (medium) clamped copy of count
    unsigned int avail = (unsigned int)(total - dstIdx) - count;  // src: GUESS (medium) elements past dstIdx
    if (avail < count)
        moveCount = avail;
    BSTArrayBase_MoveItems(&record->size, record->data, dstIdx, total - (int)moveCount, moveCount, 8);
    *(int*)&record->size -= (int)count;
}
