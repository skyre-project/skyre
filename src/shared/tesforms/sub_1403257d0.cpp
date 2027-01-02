// name: tArray::RemoveRange  // src: GUESS (confidence: medium) (removes count elements at index, shifts tail down via memmove-like helper, decrements count at +0x10)
// Conditional clear / shift-and-trim of a counted array header (sub_1403257d0).
#include <windows.h>
#include "types/_nested.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1403257d0(clib::BSTArray<void>* self, int index /* src: GUESS (low) */, int removeCount /* src: GUESS (low) */) {
    clib::BSTArray<void>* arr = self;  // src: GUESS (medium) array header pointer
    int size = arr->size;  // src: GUESS (medium) element count at +0x10
    char* base = (char*)arr->data;  // src: GUESS (medium) element buffer
    if (removeCount == size) {
        if (base)
            arr->size = 0;
    } else {
        // Shift the tail down over the removed range, then shrink the count.
        BSTArrayBase_MoveItems(&arr->size, base, index, index + removeCount, size - index - removeCount, 8);
        (*(int*)&arr->size) -= removeCount;
    }
}
