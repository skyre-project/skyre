// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail with element size 8, decrements count at +0x10, clears if whole array removed)
// sub_1403e04a0: conditional clear/shift of a counted array at a1+0x10 (elemSize 8)
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_1403e04a0(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    long long elemCount;  // src: GUESS (medium) (array count read from the same slot as arrayCount)
    unsigned* arrayCount = &self->size;  // src: GUESS (medium) (count field at +0x10)
    long long dataBase = (long long)self->data;  // src: GUESS (medium) (element buffer pointer)
    elemCount = self->size;
    if (removeCount == (int)elemCount) {
        // Removing the whole array: only clear the count if there is a buffer.
        if (dataBase)
            *arrayCount = 0;
    } else {
        BSTArrayBase_MoveItems(&self->size, (char*)dataBase, index, index + removeCount, (int)elemCount - index - removeCount, 8);  // src: GUESS (low)
        *arrayCount -= removeCount;
    }
    return elemCount;  // src: GUESS (low)
}
