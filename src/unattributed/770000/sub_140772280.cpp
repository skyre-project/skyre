// name: BSTSmallArray_EraseAtReturnIter  // src: GUESS (confidence: low) (memmove-style shift of 0x10-byte elements, decrements count at +0x10, returns pointer to erased slot)
// Index/range-slot helper: computes element pointer from a1 range (begin/end/count) into *a2, returns a2.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void** sub_140772280(clib::BSTArray<void>* range /* src: GUESS (medium) */, s64* outPtr /* src: GUESS (medium) */, s64* endPtr /* src: GUESS (medium) */) {
    long long begin = (long long)range->data;  // src: GUESS (medium)
    int count = range->size;  // src: GUESS (medium)
    long long index = (*endPtr - (long long)range->data) >> 4;  // src: GUESS (medium)
    if (count == 1) {
        if (begin) {
            range->size = 0;
            count = 0;
        }
    } else {
        BSTArrayBase_MoveItems(&range->size, (char*)begin, index, (int)index + 1, count - (int)index - 1, 0x10);
        count = --*(int*)&range->size;
    }
    if (count)
        *outPtr = (long long)range->data + ((unsigned long long)(unsigned int)index << 4);
    else
        *outPtr = 0;
    return (void**)outPtr;  // src: GUESS (low)
}
