// name: ListenerSet::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements over removed span, decrements count at +0x10; called by ListenerSet::Remove)
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140647330(clib::BSTArray<void>* self /* src: GUESS (high) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = self->size;  // src: GUESS (medium)
    unsigned int removeCount = count;  // src: GUESS (medium)
    unsigned int tailCount = (unsigned int)size - (unsigned int)index - count;  // src: GUESS (low)
    // clamp the removal to the elements actually past index
    if (tailCount < count)
        removeCount = tailCount;
    // move the tail down over the removed span; elements are 8 bytes each
    BSTArrayBase_MoveItems(&self->size, self->data, index, size - (int)removeCount, removeCount, 8);
    *(int*)&self->size -= (int)count;
}
