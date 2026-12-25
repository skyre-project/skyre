// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes a count-sized range by shifting tail via sub_140ce0980, decrements size at +0x10, clears whe)
// sub_140fdd350: if count == a3, zero the count when base is set; else shift via sub_140ce0980 and decrement count by a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140fdd350(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (low) */, int removeCount /* src: GUESS (medium) */) {
    int count = self->size;  // src: GUESS (medium)
    int* countPtr = (int*)&self->size;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    if (removeCount == count) {
        if (base)
            *countPtr = 0;
    } else {
        BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, count - index - removeCount, 8);
        *countPtr -= removeCount;
    }
}
