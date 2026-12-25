// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements over removed range via memmove helper, then decrements count at +0x10)
// sub_1407726e0: clamp count to remaining range, shift elements via sub_140ce0980, decrement the count field at +0x10.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1407726e0(clib::BSTArray<void>* array /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = array->size;  // count field at +0x10  // src: GUESS (medium)
    int* countPtr = (int*)&array->size;  // pointer to the count field at +0x10  // src: GUESS (medium)
    unsigned int clampedCount = count;  // src: GUESS (medium)
    unsigned int tail = size - index - count;  // elements after the removed range  // src: GUESS (medium)
    // clamp to the number of elements after index
    if (tail < count)
        clampedCount = tail;
    BSTArrayBase_MoveItems(countPtr, array->data, index, size - (int)clampedCount, clampedCount, 8);
    *countPtr -= count;
}
