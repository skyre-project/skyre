// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (erases a range of 8-byte elements, shifts the tail down via helper, decrements count at +0x10)
// Clamped range move on a {base, count} array header, then count -= a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (low) */, void* base /* src: GUESS (low) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980

extern "C" void sub_140974660(clib::BSTArray<void>* arr /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int count = arr->size;  // src: GUESS (medium) count stored at +0x10
    unsigned int moveCount = removeCount;  // src: GUESS (medium) elements after the removed range
    unsigned int tailAfter = count - index - removeCount;  // src: GUESS (medium)
    if (tailAfter < removeCount)
        moveCount = tailAfter;
    BSTArrayBase_MoveItems(&arr->size, arr->data, index, count - (int)moveCount, moveCount, 8);
    *(int*)&arr->size -= (int)removeCount;
}
