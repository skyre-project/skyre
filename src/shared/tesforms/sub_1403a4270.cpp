// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (removes removeCount elements at index by memmove-style shift, decrements count at +0x10, returns old)
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Trim/shift a counted array at arr (base at +0, count at +0x10) by removing removeCount elements at index.
extern "C" __int64 sub_1403a4270(clib::BSTArray<void>* arr /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned count = arr->size;  // src: GUESS (high)
    char* base = (char*)arr->data;
    if (removeCount == (int)count) {
        // Removing everything: reset the count only if storage exists.
        if (base)
            arr->size = 0;
        return count;
    }
    // Shift the tail down over the removed range (elements are 8 bytes).
    BSTArrayBase_MoveItems(&arr->size, base, index, index + removeCount, (int)count - index - removeCount, 8);
    *(int*)&arr->size -= removeCount;
    return count;
}
