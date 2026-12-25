// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail with memmove-like helper, decrements count at +0x10, removes index run)
#include "types/_nested.h"
#pragma warning(disable : 4715)
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Remove removeCount elements starting at index from the array at arr (count at +0x10, base at +0).
extern "C" __int64 sub_140771e70(clib::BSTArray<void>* arr /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned int count = arr->size;  // src: GUESS (high)
    if (removeCount == (int)count) {
        if (arr->data)
            arr->size = 0;
        return count;
    }
    BSTArrayBase_MoveItems(&arr->size, arr->data, index, index + removeCount, (int)count - index - removeCount, 8);
    *(int*)&arr->size -= removeCount;
}
