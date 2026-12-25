// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (shifts 8-byte elements with a memmove-style helper, decrements count at +0x10, clears it when removi)
// sub_1403aaab0: if a3 == count, zero count (when base set) and return count; else shift-call and count -= a3.
// sub_140ce0980 is ArrayBase::MoveElements (comment use only).
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_1403aaab0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned int count = arr->size;  // src: GUESS (medium)
    int* countPtr = (int*)&arr->size;  // src: GUESS (medium)
    char* base = (char*)arr->data;  // src: GUESS (medium)
    if (removeCount == (int)count) {
        // Removing the whole range: clear the count only if the data buffer exists.
        if (base)
            *countPtr = 0;
        return count;
    }
    BSTArrayBase_MoveItems(&arr->size, base, index, index + removeCount, (int)count - index - removeCount, 8);
    *countPtr -= removeCount;
    return 0;
}
