// name: BSTArray_RemoveIntItem  // src: GUESS (confidence: low) (linear-scans int array for value, erases via shift helper, decrements count at +0x10)
// Find *a2 in int array a1[0] (count at +0x10); if found, erase it via sub_140ce0980 and decrement count. Returns found.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (low) */, void* base /* src: GUESS (low) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980

extern "C" bool sub_14032a930(clib::BSTArray<void>* array /* src: GUESS (medium) */, int* value /* src: GUESS (medium) */) {
    unsigned count = array->size;  // src: GUESS (medium) count at +0x10
    int* countPtr = (int*)&array->size;  // src: GUESS (medium) pointer to count field
    unsigned pos = 0;  // src: GUESS (medium) scan index
    int idx = -1;  // src: GUESS (high) -1 means not found
    if (count) {
        do {
            unsigned cur = pos;  // src: GUESS (low) snapshot of scan index
            if (idx != -1) break;
            idx = cur;
            unsigned j = pos++;  // src: GUESS (low) element index being compared
            if (((int*)array->data)[j] != *value) idx = -1;
        } while (pos < count);
        if (idx != -1) {
            int cnt = 1;  // src: GUESS (low) number of elements to move
            if (count - idx == 1) cnt = count - idx - 1;
            BSTArrayBase_MoveItems(countPtr, array->data, idx, count - cnt, cnt, 4);
            --*countPtr;
        }
    }
    return idx != -1;
}
