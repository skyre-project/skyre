// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (clamps removal to array end, shifts tail via elem-size-8 helper, decrements count at +0x10)
// sub_1405b99e0: clamp count, call sub_140ce0980 on the array at this+0x10 (elem size 8), then decrement count by a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1405b99e0(clib::BSTArray<void>* self, int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int size = self->size;  // element count stored at +0x10 (src: GUESS (low))
    unsigned int remaining = (unsigned int)size - (unsigned int)index - removeCount;  // src: GUESS (medium)
    unsigned int cnt = removeCount;  // src: GUESS (medium)
    if (remaining < removeCount)  // never move past the end of the array
        cnt = remaining;
    // ArrayBase::MoveElements: shifts the tail down over the removed range
    BSTArrayBase_MoveItems(&self->size, self->data, index, size - (int)cnt, cnt, 8);  // src: GUESS (low)
    *(int*)&self->size -= (int)removeCount;
}
