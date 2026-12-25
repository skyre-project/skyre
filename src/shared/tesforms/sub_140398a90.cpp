// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (removes a count of 8-byte elements at an index, then memmove-shifts the tail and decrements the coun)
// sub_140398a90: if count==a3 clear count (when base non-null); else shift via sub_140ce0980 and count -= a3
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140398a90(clib::BSTArray<void>* self, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    int size = self->size;  // src: GUESS (medium) element count at +0x10
    char* base = (char*)self->data;  // src: GUESS (medium) data pointer at +0x00
    if (removeCount == size) {
        // removing every element just resets the count
        if (base)
            self->size = 0;
    } else {
        BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, size - index - removeCount, 8);
        *(int*)&self->size -= removeCount;
    }
}
