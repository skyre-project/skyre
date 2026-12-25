// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes a_3 elements at index by shifting tail with 8-byte elements, decrements count at +0x10)
// Removes removeCount elements at index from a (data, count) array; clears the array when removing everything.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* arrayHeader /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (high) */);  // 140ce0980

extern "C" void sub_1403ec5b0(clib::BSTArray<void>* self, int index /* src: GUESS (high) */, int removeCount /* src: GUESS (high) */) {
    unsigned int count = self->size;  // src: GUESS (high)
    char* data = (char*)self->data;  // src: GUESS (medium)
    if ((int)count == removeCount) {
        if (data)
            self->size = 0;
    } else {
        BSTArrayBase_MoveItems(&self->size, data, index, index + removeCount, (int)count - index - removeCount, 8);
        *(int*)&self->size -= removeCount;
    }
}
