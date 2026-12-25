// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes count elements at index by shifting tail via sub_140ce0980, decrements size at +0x10, return)
// Adjusts a counted array header at a1: clears count if the range covers it, else shifts elements via sub_140ce0980 and reduces count by a3.
#include "types/_nested.h"
#include "skd_ints.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_140905b10(clib::BSTArray<void>* array /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned int elemCount = array->size;  // src: GUESS (medium)
    char* data = (char*)array->data;  // src: GUESS (medium)
    s64 oldCount = elemCount;  // src: GUESS (high)
    // Removing every element: reset the count instead of shifting the tail.
    if (count == (int)elemCount) {
        if (data)
            array->size = 0;
    } else {
        // Shift the tail (elements after index+count) down to index, then shrink the count.
        BSTArrayBase_MoveItems(&array->size, data, index, index + count, (int)elemCount - index - count, 8);
        *(int*)&array->size -= count;
    }
    return oldCount;  // src: GUESS (low)
}
