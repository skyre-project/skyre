// name: ArrayBase_RemoveRange  // src: GUESS (confidence: low) (shifts tail elements of an 8-byte-element array via helper, then decrements count at +0x10 by the re)
// sub_140664070: clamp count by remaining slack, call range-shift helper on a1+0x10, then decrement count by a3.
#include "types/Struct_140664070.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140664070(Struct_140664070* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    Struct_140664070* base = self;  // src: GUESS (medium)
    int arrayCount = base->entryCount;  // src: GUESS (medium) count field at +0x10
    unsigned int slack = arrayCount - dstIdx - (int)count;  // src: GUESS (medium) elements after the removed range
    unsigned int moveCount = count;  // src: GUESS (medium) clamped to available tail
    if (slack < count)
        moveCount = slack;
    BSTArrayBase_MoveItems(&base->entryCount, base->unk00, dstIdx, arrayCount - (int)moveCount, moveCount, 8);
    base->entryCount -= (int)count;
}
