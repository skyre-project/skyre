// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail with memmove-like helper, decrements count at +0x10, resets on full removal, returns old)
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// sub_140861910: remove removeCount elements at index from a 0x18-byte element array (count at +0x10).
extern "C" long long sub_140861910(clib::BSTArray<void>* array /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned int count = array->size;  // src: GUESS (medium) count at +0x10
    int* countPtr = (int*)&array->size;  // src: GUESS (medium) pointer to count field
    long long elements = (long long)array->data;  // src: GUESS (medium) element buffer pointer
    if (removeCount == (int)count) {
        // removing everything: just reset the count
        if (elements)
            *countPtr = 0;
        return count;
    }
    BSTArrayBase_MoveItems(&array->size, (char*)elements, index, index + removeCount, (int)count - index - removeCount, 0x18);
    *countPtr -= removeCount;
    return count;
}
