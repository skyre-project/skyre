// name: BSTArrayBase_EraseAt  // src: GUESS (confidence: low) (shifts 8-byte elements via sub_140ce0980, decrements count at +0x10, returns next slot or null)
// Computes an element-slot pointer (or null when the counter hits zero) after shifting via sub_140ce0980.
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" unsigned long long* sub_140ebe460(clib::BSTArray<void>* self /* src: GUESS (medium) */, u64* outPtr /* src: GUESS (medium) */, u64* endPtr /* src: GUESS (medium) */) {
    int count = self->size;  // src: GUESS (medium)
    // Element index of endPtr relative to the data start (8-byte elements).
    s64 index = (s64)(*endPtr - (unsigned long long)self->data) >> 3;  // src: GUESS (medium) [retyped index -> s64: GUESS (confidence: low), read off the code]
    // Number of elements to shift; 0 or 1 depending on whether endPtr is the last element.
    int shiftCount = (count - (int)index != 1);  // src: GUESS (low)
    BSTArrayBase_MoveItems(&self->size, self->data, index, count - shiftCount, shiftCount, 8);
    // Count is decremented here; if it was 1 the array is now empty, so the result is null.
    if ((*(int*)&self->size)-- == 1)
        *outPtr = 0;
    else
        *outPtr = (unsigned long long)self->data + 8ULL * (unsigned)index;
    return outPtr;  // src: GUESS (low)
}
