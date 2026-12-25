// name: BSTArray_int_Remove  // src: GUESS (confidence: medium) (linear search for key in data array, compacts via helper, decrements size at +0x10)
// sub_14032a9d0 -- BSTArray<int>::Remove(key): find the first element equal to *key; if found,
// compact the array around it via sub_140ce0980 and decrement the size at +0x10; returns found.
// src: GUESS (low) prototype argument names of ArrayBase::MoveElements
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, int start, int tail, int n, int elemSize);  // 140ce0980
extern "C" bool sub_14032a9d0(clib::BSTArray<void>* self, int* key /* src: GUESS (high) value to match */) {
    unsigned size = self->size;  // src: GUESS (medium) element count at +0x10
    unsigned found = 0xffffffffu;  // src: GUESS (high) index of match, ~0 = none
    unsigned i = 0;  // src: GUESS (high) scan index
    if (size != 0) {
        do {
            if (found != 0xffffffffu) break;
            unsigned next = i + 1;  // src: GUESS (medium) next scan index
            found = i;
            if (((int*)self->data)[i] != *key) found = 0xffffffffu;
            i = next;
        } while (i < size);
        if (found != 0xffffffffu) {
            unsigned tailCount = size - found - 1;  // src: GUESS (medium) elements after match
            unsigned moveCount = 1;  // src: GUESS (medium) elements to shift, capped at tail
            if (tailCount < moveCount) moveCount = tailCount;
            BSTArrayBase_MoveItems(&self->size, self->data, found, size - moveCount, moveCount, 4);
            self->size += 0xffffffffu;
        }
    }
    return found != 0xffffffffu;
}
