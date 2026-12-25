// name: BSTArrayBase::EraseAtIterator  // src: GUESS (confidence: low) (removes slot at end - base/8 by compacting tail, decrements count at +0x10, returns next element or )
// sub_140905b70: ring/slot-array index fetch; compacts via sub_140ce0980 when count != 1, writes element ptr or null to *a2, returns a2
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long* sub_140905b70(clib::BSTArray<void>* arr /* src: GUESS (medium) */, s64* outElem /* src: GUESS (medium) */, s64* endPtr /* src: GUESS (medium) */) {
    long long data = (long long)arr->data;  // src: GUESS (medium)
    int count = arr->size;  // src: GUESS (medium)
    long long elemIdx = (*endPtr - (long long)arr->data) >> 3;  // src: GUESS (medium)
    if (count == 1) {
        if (data) {
            arr->size = 0;
            count = 0;
        }
    } else {
        // remove the slot at elemIdx by compacting the tail down by one
        BSTArrayBase_MoveItems(&arr->size, (char*)data, elemIdx, (int)elemIdx + 1, count - (int)elemIdx - 1, 8);
        count = --*(int*)&arr->size;
    }
    if (count)
        *outElem = (long long)arr->data + 8LL * (unsigned int)elemIdx;
    else
        *outElem = 0;
    return outElem;  // src: GUESS (low)
}
