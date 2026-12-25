// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down via helper with elemSize 8, then decrements stored count by removed count)
// sub_14063e180: clamp count by the unsigned headroom, call sub_140ce0980 with elemSize 8, then decrement the stored count by a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14063e180(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    int* countPtr = (int*)&self->size;  // src: GUESS (medium)
    int storedCount = *countPtr;  // src: GUESS (medium)
    unsigned int moveCount = count;  // src: GUESS (medium)
    unsigned int tailAfterRange = (unsigned int)storedCount - (unsigned int)index - count;  // src: GUESS (medium)
    // Limit the transfer to the elements that actually follow the removed range.
    if (tailAfterRange < count)
        moveCount = tailAfterRange;
    BSTArrayBase_MoveItems(&self->size, self->data, index, storedCount - (int)moveCount, moveCount, 8);
    *countPtr -= (int)count;
}
