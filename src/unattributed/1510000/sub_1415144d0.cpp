// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (reads count at +0x10 and data at +0x0, shifts tail down by elemSize 8, decrements count by removeCou)
// sub_1415144d0: if a3==count {if base: count=0} else {shift helper(a2,a2+a3,count-a2-a3,8); count-=a3}
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1415144d0(clib::BSTArray<void>* self /* src: GUESS (medium) */, int removeIdx /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    int count = self->size;  // src: GUESS (medium)
    int* countPtr = (int*)&self->size;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    if (removeCount == count) {
        // removing the whole range: just reset the count if there is storage
        if (base)
            *countPtr = 0;
    } else {
        // move the tail down over the removed range, then shrink the count
        BSTArrayBase_MoveItems(&self->size, base, removeIdx, removeIdx + removeCount, count - removeIdx - removeCount, 8);
        *countPtr -= removeCount;
    }
}
