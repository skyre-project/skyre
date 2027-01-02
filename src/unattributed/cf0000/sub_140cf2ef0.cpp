// name: Array_RemoveRange  // src: GUESS (confidence: medium) (removes removeCount elements at index by shifting the tail via sub_140ce0980 and decrementing the co)
// sub_140cf2ef0: if count == a3 clear count (when base set); else shift elements via sub_140ce0980 and count -= a3.
#include "types/_nested.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140cf2ef0(clib::BSTArray<void>* self /* src: GUESS (low) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    int count = self->size;  // src: GUESS (medium) element count at +0x10
    int* countPtr = (int*)&self->size;  // src: GUESS (medium) same field, written back below
    char* base = (char*)self->data;  // src: GUESS (medium) element array pointer
    if (removeCount == count) {
        if (base)
            *countPtr = 0;
    } else {
        // shift the tail down over the removed range (sub_140ce0980 = ArrayBase::MoveElements)
        BSTArrayBase_MoveItems(countPtr, base, index, index + removeCount, count - index - removeCount, 4);
        *countPtr -= removeCount;
    }
}
