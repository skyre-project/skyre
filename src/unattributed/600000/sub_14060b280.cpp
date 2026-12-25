// name: BSTArrayBase::EraseRange  // src: GUESS (confidence: low) (removes elements at index by memmove-style helper on 8-byte items, decrements count at +0x10)
// Clamped range update on a {base, count} record: calls sub_140ce0980 (elemSize 8), then count -= removeCount.
#include "types/_nested.h"
#include <stdint.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14060b280(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    // element count, stored at +0x10
    int count = self->size;  // src: GUESS (medium)
    unsigned int clamped = removeCount;  // src: GUESS (medium)
    // elements after the removed range; clamp the removal if it would run past the end
    unsigned int tail = (unsigned int)count - (unsigned int)index - removeCount;  // src: GUESS (medium)
    if (tail < removeCount)
        clamped = tail;
    BSTArrayBase_MoveItems(&self->size, self->data, index, count - (int)clamped, clamped, 8);
    *(int*)&self->size -= (int)removeCount;
}
