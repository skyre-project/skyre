// name: BSTArray::EraseAtIterator  // src: GUESS (confidence: medium) (computes index from end-begin over 0x24 stride, shifts tail via memmove-like helper, decrements coun)
// sub_140861970: pop/erase-style element removal over a 36-byte-stride array; writes element pointer (or null) to *a2, returns a2.
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long* sub_140861970(clib::BSTArray<void>* array /* src: GUESS (medium) */, s64* outElem /* src: GUESS (medium) */, s64* end /* src: GUESS (medium) */) {
    long long begin = (long long)array->data;  // src: GUESS (medium)
    long long index = (*end - (long long)array->data) / 0x24;  // src: GUESS (medium)
    int count = array->size;  // src: GUESS (medium)
    if (count == 1) {
        // last remaining element: just clear the count, no tail to shift
        if (begin) {
            array->size = 0;
            count = 0;
        }
    } else {
        // shift the tail down over the removed element, then drop the count
        BSTArrayBase_MoveItems(&array->size, (char*)begin, index, (int)index + 1, count - (int)index - 1, 0x24);
        count = --*(int*)&array->size;
    }
    if (count)
        *outElem = (long long)array->data + 0x24LL * (unsigned int)index;
    else
        *outElem = 0;
    return outElem;  // src: GUESS (low)
}
