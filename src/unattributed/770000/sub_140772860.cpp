// name: ListenerSet::RemoveRange  // src: GUESS (confidence: medium) (clamps removeCount, memmoves tail over removed span with elemSize 8, decrements count at self+0x10; )
// Clamped shift of an int-array sub-range at self+0x10 via sub_140ce0980 (ArrayBase::MoveElements), then decrements its count by removeCount.
#include "types/Struct_140772860.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140772860(Struct_140772860* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int size = self->entryCount;  // src: GUESS (medium)
    unsigned int tailAvail = size - index - removeCount;  // src: GUESS (medium)
    unsigned int count = removeCount;  // src: GUESS (medium)
    if (tailAvail < removeCount)  // clamp to elements available after index
        count = tailAvail;
    BSTArrayBase_MoveItems(&self->entryCount, self->unk00, index, size - (int)count, count, 8);
    self->entryCount -= (int)removeCount;
}
