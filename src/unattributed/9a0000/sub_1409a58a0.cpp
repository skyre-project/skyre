// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (removes a count-sized run at an index, shifts the tail with elemSize 8, decrements count at +0x10)
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980

// sub_1409a58a0: remove removeCount elements at index from a counted array (count at +0x10, data at +0).
extern "C" void sub_1409a58a0(clib::BSTArray<void>* self, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    char* data = (char*)self->data;  // src: GUESS (medium)
    unsigned int size = self->size;  // src: GUESS (medium)
    if (removeCount == (int)size) {
        // Removing everything: just reset the count.
        if (data)
            self->size = 0;
    } else {
        BSTArrayBase_MoveItems(&self->size, data, index, index + removeCount, (int)size - index - removeCount, 8);
        *(int*)&self->size -= removeCount;
    }
}
