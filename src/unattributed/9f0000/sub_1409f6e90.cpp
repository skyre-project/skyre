// name: ArrayRemoveRange  // src: GUESS (confidence: medium) (shifts tail elements over removed range via helper, then decrements count at +0x10 by count)
// sub_1409f6e90: clamp count, call sub_140ce0980 with elemSize 8, then decrement count field at +0x10 by a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6e90(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int* countField = (int*)&self->size;  // src: GUESS (medium) count stored at +0x10
    int oldCount = *countField;  // src: GUESS (medium)
    unsigned int removeCount = count;  // src: GUESS (medium)
    unsigned int tailAfterRemove = (unsigned int)(oldCount - index) - count;  // src: GUESS (medium)
    if (tailAfterRemove < count)
        removeCount = tailAfterRemove;
    BSTArrayBase_MoveItems(&self->size, self->data, index, oldCount - (int)removeCount, removeCount, 8);
    *countField -= count;
}
