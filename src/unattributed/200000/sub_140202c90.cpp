// name: BSTArrayBase::Erase  // src: GUESS (confidence: medium) (shifts tail with memmove, decrements count at self+0x10, returns next element pointer or null)
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long* sub_140202c90(clib::BSTArray<void>* self /* src: GUESS (medium) */, s64* result /* src: GUESS (medium) */, s64* end /* src: GUESS (medium) */) {
    int count = self->size;  // src: GUESS (medium)
    // element index of the erased slot, from the pointer difference
    s64 index = (*end - (long long)self->data) >> 3;  // src: GUESS (medium) element index from pointer difference [retyped index -> s64: GUESS (confidence: low), read off the code]
    BSTArrayBase_MoveItems(&self->size, self->data, index, count - (count - (int)index != 1), count - (int)index != 1, 8);
    // old count of 1 means the array is now empty, so there is no next element
    if ((*(int*)&self->size)-- == 1)
        *result = 0;
    else
        *result = (long long)self->data + 8LL * (unsigned int)index;
    return result;
}
