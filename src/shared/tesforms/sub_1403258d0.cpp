// name: BSTArray::EraseIterator  // src: GUESS (confidence: medium) (removes element at iterator index, shifts tail via sub_140ce0980, decrements count at +0x10, returns)
// Calls sub_140ce0980 to shift the array tail, decrements the count at +0x10, and writes the next element pointer (or 0 if the count was 1) to *out.
#include "types/_nested.h"
#include <stdint.h>
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" uint64_t* sub_1403258d0(clib::BSTArray<void>* self, u64* out /* src: GUESS (medium) */, u64* it /* src: GUESS (medium) */) {
    int elementCount = self->size;  // src: GUESS (medium) element count at +0x10
    int elemIndex = (int64_t)(*it - (uint64_t)self->data) >> 3;  // src: GUESS (medium) element index from iterator offset
    int tailCount = (elementCount - elemIndex != 1);  // src: GUESS (low) number of tail elements to shift
    BSTArrayBase_MoveItems(&self->size, self->data, elemIndex, elementCount - tailCount, tailCount, 8);
    if ((*(int*)&self->size)-- == 1)
        *out = 0;
    else
        *out = (uint64_t)self->data + 8 * (uint64_t)(uint32_t)elemIndex;
    return out;
}
