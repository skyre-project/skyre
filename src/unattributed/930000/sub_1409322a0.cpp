// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (releases elements in a range, then shifts the tail down with a memmove-style helper and decrements t)
// Reconstructs sub_1409322a0: removes a range of BSFixedString elements from a BSTArray.
#include "types/_nested.h"
#include <stdint.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_1409322a0(clib::BSTArray<void>* self /* src: GUESS (high) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned int size = self->size;  // src: GUESS (medium) array size at +0x10
    char** data = (char**)self->data;  // src: GUESS (medium) array data pointer at +0x00
    if (count == size) {
        // Removing the whole array: release every element, then reset the size.
        if (data) {
            if (size) {
                size_t remaining = size;  // src: GUESS (medium) loop counter
                do {
                    BSFixedString_Release(data);
                    ++data;
                    --remaining;
                } while (remaining);
            }
            self->size = 0;
        }
    } else {
        char** elem = data + index;  // src: GUESS (medium) first element in removed range
        if (count) {
            size_t left = count;  // src: GUESS (medium) loop counter
            do {
                BSFixedString_Release(elem);
                ++elem;
                --left;
            } while (left);
            // The release callbacks may reallocate, so reload size and data.
            size = self->size;
            data = (char**)self->data;
        }
        // Shift the tail down over the removed range.
        BSTArrayBase_MoveItems(&self->size, data, index, index + count, size - index - count, 8);
        self->size -= count;
    }
}
