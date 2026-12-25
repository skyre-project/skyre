// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (clamps count to tail room, memmoves the tail down by 8-byte elements, then decrements the size field)
// sub_1403e0920: clamp count against tail room, call sub_140ce0980 (elemSize 8), then decrement count field at +0x10 by a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1403e0920(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int length = self->size;  // src: GUESS (medium) (reads the same +0x10 word as countField)
    int* countField = (int*)&self->size;  // src: GUESS (medium) (count field, decremented at the end)
    unsigned int clamped = count;  // src: GUESS (medium) (count limited to tail room)
    unsigned int room = length - index - count;  // src: GUESS (medium) (elements left after index + count)
    if (room < count)
        clamped = room;
    BSTArrayBase_MoveItems(countField, self->data, index, length - (int)clamped, clamped, 8);
    *countField -= (int)count;
}
