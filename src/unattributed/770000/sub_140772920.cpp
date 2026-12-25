// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: low) (shifts tail via helper, decrements count at +0x10)
#include "types/_nested.h"
#include <stdint.h>
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void sub_140772920(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int numToRemove /* src: GUESS (medium) */) {
    int itemCount = self->size;  // src: GUESS (medium)
    // items after the removed range, counted from index
    unsigned int remaining = (unsigned int)(itemCount - index) - numToRemove;  // src: GUESS (medium)
    // clamp the move/removal count so it never exceeds the tail
    unsigned int count = numToRemove;  // src: GUESS (medium)
    if (remaining < numToRemove)
        count = remaining;
    char* base = (char*)self->data;  // src: GUESS (medium)
    BSTArrayBase_MoveItems(&self->size, base, index, itemCount - (int)count, count, 8);
    *(int*)&self->size -= (int)numToRemove;
}
