// name: BSTTArrayBase::EraseRange  // src: GUESS (confidence: medium) (removes count elements at index, shifts tail down via sub_140ce0980, decrements counter at +0x10)
// Clamped range shift on a[+0x10] counter: calls sub_140ce0980 then decrements counter by a3.
#include "types/Struct_1407724a0.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1407724a0(Struct_1407724a0* self /* src: GUESS (high) */, int removeIndex /* src: GUESS (low) */, unsigned removeCount /* src: GUESS (medium) */) {
    int arraySize = self->entryCount;  // src: GUESS (medium)
    unsigned moveCount = removeCount;  // src: GUESS (medium)
    unsigned remaining = (unsigned)(arraySize - removeIndex) - removeCount;  // src: GUESS (medium)
    // Clamp the move to the remaining range.
    if (remaining < removeCount)
        moveCount = remaining;
    BSTArrayBase_MoveItems(&self->entryCount, self->unk00, removeIndex, arraySize - (int)moveCount, moveCount, 8);
    *(unsigned int*)&self->entryCount -= removeCount;
}
