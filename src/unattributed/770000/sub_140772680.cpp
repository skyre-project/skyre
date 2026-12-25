// name: ListenerSet::RemoveRange  // src: GUESS (confidence: medium) (shifts tail of 8-byte-element array via memmove helper, decrements count at +0x10, called from Liste)
// sub_140772680: clamp count into struct at +0x10, call sub_140ce0980 on (a1+0x10, *a1), then decrement count field.
#include "types/Struct_1407705e0.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140772680(Struct_1407705e0* owner /* src: GUESS (medium) */, int dstIndex /* src: GUESS (medium) */, unsigned int reqCount /* src: GUESS (medium) */) {
    int count = owner->unk10;  // src: GUESS (medium) count field at +0x10
    int* countField = &owner->unk10;  // src: GUESS (medium) address of count field
    unsigned int moveCount = reqCount;  // src: GUESS (medium) clamped element count
    unsigned int avail = (unsigned int)count - (unsigned int)dstIndex - reqCount;  // src: GUESS (medium) elements left after dstIndex
    if (avail < reqCount)
        moveCount = avail;
    BSTArrayBase_MoveItems(countField, (char*)owner->unk00, dstIndex, count - (int)moveCount, moveCount, 8);
    *countField -= (int)reqCount;
}
