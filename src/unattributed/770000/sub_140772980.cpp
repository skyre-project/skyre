// name: BSTArrayBase::EraseIter  // src: GUESS (confidence: low) (removes the element at an end pointer via a memmove helper, decrements count at +0x10, returns the n)
// sub_140772980: computes count/index for sub_140ce0980 on a container at this+0x10, writes out-pointer, returns a2.
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long* sub_140772980(clib::BSTArray<void>* vec /* src: GUESS (medium) */, s64* outFirst /* src: GUESS (low) */, s64* endPtr /* src: GUESS (medium) */) {
    int size = vec->size;  // src: GUESS (medium)
    s64 elemCount = (*endPtr - (long long)vec->data) >> 3;  // src: GUESS (medium) [retyped elemCount -> s64: GUESS (confidence: low), read off the code]
    int lastIdx = elemCount;  // src: GUESS (low)
    int shift = (size - lastIdx != 1);  // src: GUESS (low)
    // move the tail down over the erased slot, then drop the count
    BSTArrayBase_MoveItems(&vec->size, vec->data, lastIdx, size - shift, shift, 8);
    if ((*(int*)&vec->size)-- == 1)
        *outFirst = 0;
    else
        *outFirst = (long long)vec->data + 8LL * (unsigned int)elemCount;
    return outFirst;  // src: GUESS (low)
}
