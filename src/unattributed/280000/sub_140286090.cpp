// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (data pointer at +0, count at +0x10 BSTArray layout, shifts tail down by 8-byte elements, decrements )
#include "types/_nested.h"
#include <stdint.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// name: ArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail down, shrinks count at +0x10)
extern "C" void sub_140286090(clib::BSTArray<void>* arr /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = arr->size;  // src: GUESS (medium) element count stored at +0x10
    unsigned int moveCount = count;  // src: GUESS (medium) number of tail elements to shift
    unsigned int tailCount = (unsigned int)size - (unsigned int)index - count;  // src: GUESS (medium) elements after the removed range
    if (tailCount < count)
        moveCount = tailCount;
    BSTArrayBase_MoveItems(&arr->size, arr->data, index, size - (int)moveCount, moveCount, 8);
    arr->size -= count;
}
