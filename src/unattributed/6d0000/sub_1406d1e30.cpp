// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (shifts tail over erased range via memmove-like callee, then decrements size field at +0x10)
// sub_1406d1e30: clamped range call on a container (count/size 8), then decrement of the size field at +0x10
// sub_140ce0980 is ArrayBase::MoveElements (comment only; the call stays as written)
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1406d1e30(clib::BSTArray<void>* container /* src: GUESS (medium) */, int index /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */) {
    int size = container->size;  // src: GUESS (medium) size field at +0x10
    int* sizeField = (int*)&container->size;  // src: GUESS (medium) pointer to the size field
    unsigned int n = count;  // src: GUESS (medium) clamped element count
    unsigned int remaining = (unsigned int)size - (unsigned int)index - count;  // src: GUESS (medium) elements after index
    if (remaining < count)
        n = remaining;
    BSTArrayBase_MoveItems(&container->size, container->data, index, size - (int)n, n, 8);
    *sizeField -= (int)count;
}
