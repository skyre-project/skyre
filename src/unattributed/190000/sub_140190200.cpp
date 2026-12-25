// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (shifts tail with memmove-style helper, decrements count at +0x10, element size 8)
// Shrinks an index-range object at self (base ptr @+0, count @+0x10) by a3 elements starting at a2.
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_140190200(clib::BSTArray<void>* self, int startIdx /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned cnt = self->size;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    unsigned* countPtr = &self->size;  // src: GUESS (high)
    if (removeCount == (int)cnt) {
        if (base)
            *countPtr = 0;
        else
            *countPtr -= removeCount;
        return cnt;
    }
    // Shift the tail down over the removed range (ArrayBase::MoveElements).
    BSTArrayBase_MoveItems(&self->size, base, startIdx, startIdx + removeCount, (int)cnt - startIdx - removeCount, 8);
    *countPtr -= removeCount;
}
