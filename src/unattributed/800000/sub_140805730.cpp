// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (removes index..index+count, memmoves tail down via sub_140ce0980, decrements size at +0x10)
// sub_140805730: clamp count to remaining size, call sub_140ce0980 (elemSize 8), then decrement the size field by a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140805730(clib::BSTArray<void>* arr /* src: GUESS (low) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    // array layout: data pointer at +0x0, element count at +0x10
    int size = arr->size;  // src: GUESS (medium)
    unsigned int moveCount = count;  // src: GUESS (medium)
    // remaining elements after the removed range; clamp the move length to them
    unsigned int tailCount = size - index - count;  // src: GUESS (medium)
    if (tailCount < count)
        moveCount = tailCount;
    BSTArrayBase_MoveItems(&arr->size, arr->data, index, size - (int)moveCount, moveCount, 8);
    *(int*)&arr->size -= (int)count;
}
