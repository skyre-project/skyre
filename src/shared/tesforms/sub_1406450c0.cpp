// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down via memmove helper with elemSize 8, then decrements the count at self+0x10)
#include "types/Struct_140644f40.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1406450c0(Struct_140644f40* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = self->sinkCount;  // src: GUESS (medium)
    unsigned int remaining = (unsigned int)size - (unsigned int)index - count;  // src: GUESS (medium)
    unsigned int numToMove = count;  // src: GUESS (medium)
    // clamp the shift to the elements that actually follow the removed range
    if (remaining < count)
        numToMove = remaining;
    BSTArrayBase_MoveItems(&self->sinkCount, (char*)self->sinks, index, size - (int)numToMove, numToMove, 8);
    *(int*)&self->sinkCount -= (int)count;
}
