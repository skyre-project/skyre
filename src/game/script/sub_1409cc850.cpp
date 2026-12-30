// name: ScriptArray_RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down by removeCount via sub_140ce0980, then decrements the count at +0x10)
// sub_1409cc850: clamp count, shift-copy 8-byte elements via sub_140ce0980, then decrement the int at +0x10 by a3.
#include "types/Struct_1409cc850.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409cc850(Struct_1409cc850* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned removeCount /* src: GUESS (medium) */) {
    int count = self->entryCount;  // src: GUESS (medium)
    unsigned shiftCount = removeCount;  // src: GUESS (medium)
    unsigned tailCount = (unsigned)count - (unsigned)index - removeCount;  // src: GUESS (medium)
    // Clamp the moved span to the elements actually after the removed range.
    if (tailCount < removeCount)
        shiftCount = tailCount;
    // Shift the tail down over the removed range, then shrink the count.
    BSTArrayBase_MoveItems(&self->entryCount, self->unk00, index, count - (int)shiftCount, shiftCount, 8);
    self->entryCount -= (int)removeCount;
}
