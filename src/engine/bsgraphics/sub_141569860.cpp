// name: BSTArrayBase::Remove  // src: GUESS (confidence: medium) (linear search of qword array, then tail shift via memmove-style helper and count decrement)
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Find *key in the qword array at self+0 (count at self+0x10); erase it if found. Returns true if found.
extern "C" bool sub_141569860(clib::BSTArray<void>* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    unsigned int count = self->size;  // src: GUESS (high)
    unsigned int* countPtr = &self->size;  // src: GUESS (high)
    unsigned int idx = 0;  // src: GUESS (medium)
    int foundIdx = -1;  // src: GUESS (medium)
    if (count) {
        while (foundIdx == -1) {
            foundIdx = idx;
            unsigned long long* elems = (unsigned long long*)self->data;  // src: GUESS (high)
            if (elems[idx++] != *key)
                foundIdx = -1;
            if (idx >= count) {
                if (foundIdx == -1)
                    return false;
                break;
            }
        }
        void* data = self->data;  // src: GUESS (medium)
        if (count == 1) {
            if (data)
                *countPtr = 0;
        } else {
            // Shift the tail down over the removed element.
            BSTArrayBase_MoveItems(countPtr, data, foundIdx, foundIdx + 1, count - foundIdx - 1, 8);
            --*countPtr;
        }
    }
    return foundIdx != -1;
}
