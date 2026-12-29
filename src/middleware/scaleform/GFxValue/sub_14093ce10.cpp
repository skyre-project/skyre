// name: BSTArray_RemoveRange_8  // src: GUESS (confidence: medium) (takes a number of 8-byte elements out, moves the others down and lowers the size)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14093ce10: clamped element shift on a {base, int count} container at +0x10; calls sub_140ce0980 (elemSize 8) then decrements count by a3.
#include "types/BSTEventSource.h"

namespace {
// Struct_14093ce10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14093ce10_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14093ce10_a1) == 0x18, "Struct_14093ce10_a1 layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14093ce10(BSTEventSource* tEventSource, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (low) */) {
    int size = tEventSource->sinks.size;
    unsigned int moveCount = count;
    unsigned int tailCount = (unsigned int)size - (unsigned int)dstIdx - count;
    if (tailCount < count)
        moveCount = tailCount;
    BSTArrayBase_MoveItems(&*(int*)&tEventSource->sinks.size, (char*)tEventSource->sinks.data, dstIdx, size - (int)moveCount, moveCount, 8);
    *(int*)&tEventSource->sinks.size -= (int)count;
}
