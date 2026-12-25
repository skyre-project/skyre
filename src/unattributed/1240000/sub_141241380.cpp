// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (removes a index-range from a counted array with base at +0 and count at +0x10, shifting the tail and)
// Compare-or-shift helper on a counted array: zero the count when a3 == count, else shift via sub_140ce0980 and decrement count by a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_141241380(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (low) */, int removeCount /* src: GUESS (medium) */) {
    int count = self->size;  // src: GUESS (medium)
    int* countPtr = (int*)&self->size;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    if (removeCount == count) {
        if (base)
            *countPtr = 0;
    } else {
        // 0x28 is the element stride of the array (bytes per entry)
        BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, count - index - removeCount, 0x28);
        *countPtr -= removeCount;
    }
}
