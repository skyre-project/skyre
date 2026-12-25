// name: BSTArrayBase::EraseAtIter  // src: GUESS (confidence: medium) (computes index from end-data, shifts 8-byte elements via sub_140ce0980, decrements count at +0x10, r)
// sub_140320c80: compute element pointer from a1/a3 span, decrementing a1's count (out-param a2, returns a2)
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (low) */, void* base /* src: GUESS (low) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980

extern "C" long long* sub_140320c80(clib::BSTArray<void>* list /* src: GUESS (low) */, s64* outElem /* src: GUESS (low) */, s64* end /* src: GUESS (low) */) {
    long long data = (long long)list->data;  // src: GUESS (medium)
    int count = list->size;  // src: GUESS (medium)
    long long index = (*end - (long long)list->data) >> 3;  // src: GUESS (medium)
    if (count == 1) {
        if (data) {
            list->size = 0;
            count = 0;
        }
    } else {
        BSTArrayBase_MoveItems(&list->size, (char*)data, index, (int)index + 1, count - (int)index - 1, 8);
        count = --*(int*)&list->size;
    }
    // element pointer is only valid while the count is non-zero
    if (count)
        *outElem = (long long)list->data + 8 * (unsigned int)index;
    else
        *outElem = 0;
    return outElem;  // src: GUESS (low)
}
