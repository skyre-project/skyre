// name: BSTArray::EraseAt  // src: GUESS (confidence: medium) (shifts tail with memmove-like helper, decrements count at offset 0x10, writes next-element pointer o)
// sub_140805690: remove-at-index helper; writes element pointer (or null) to *a2 and returns a2
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long* sub_140805690(clib::BSTArray<void>* arr /* src: GUESS (medium) */, s64* outPtr /* src: GUESS (medium) */, s64* endPtr /* src: GUESS (medium) */) {
    long long begin = (long long)arr->data;  // src: GUESS (medium)
    int count = arr->size;  // src: GUESS (medium)
    int index = (*endPtr - (long long)arr->data) >> 2;  // src: GUESS (medium)
    if (count == 1) {
        if (begin) {
            // last element: clear the array instead of shifting
            arr->size = 0;
            count = 0;
        }
    } else {
        BSTArrayBase_MoveItems(&arr->size, (char*)begin, index, index + 1, count - index - 1, 4);
        count = --*(int*)&arr->size;
    }
    if (count)
        *outPtr = (long long)arr->data + 4LL * (unsigned int)index;
    else
        *outPtr = 0;
    return outPtr;  // src: GUESS (low)
}
