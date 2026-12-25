// name: BSTArray<int>::RemoveItem  // src: GUESS (confidence: medium) (scans int array at self+0 for *value, erases it via shift, decrements size at +0x10)
// sub_1402dc170: find *a2 in int array at a1->data (count at +0x10); if found, erase it (shift tail, --count); return found.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" bool sub_1402dc170(clib::BSTArray<void>* self /* src: GUESS (high) */, int* value /* src: GUESS (high) */) {
    unsigned int count = self->size;  // src: GUESS (medium)
    int* countPtr = (int*)&self->size;  // src: GUESS (medium)
    unsigned int scanIdx = 0;  // src: GUESS (medium)
    unsigned int matchIdx = 0xFFFFFFFFu;  // src: GUESS (high) 0xFFFFFFFF = not found
    if (count) {
        while (matchIdx == 0xFFFFFFFFu) {
            matchIdx = scanIdx;
            unsigned int cur = scanIdx++;  // src: GUESS (medium)
            if (((int*)(self->data))[cur] != *value)
                matchIdx = 0xFFFFFFFFu;
            if (scanIdx >= count) {
                if (matchIdx == 0xFFFFFFFFu)
                    return false;
                break;
            }
        }
        int* data = (int*)self->data;  // src: GUESS (medium) [retyped data -> int*: GUESS (confidence: low), read off the code]
        if (count == 1) {
            if (data)
                *countPtr = 0;
        } else {
            // erase matched element: shift tail down, then decrement count
            BSTArrayBase_MoveItems(countPtr, data, matchIdx, matchIdx + 1, count - matchIdx - 1, 4);
            --*countPtr;
        }
    }
    return matchIdx != 0xFFFFFFFFu;
}
