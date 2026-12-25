// name: BSTArrayBase::EraseRange  // src: GUESS (confidence: medium) (destroys count elements at index, then shifts tail down and decrements the count at +0x10)
// sub_14044d3d0: cloned from sub_1414cca80 (same instruction shape; address references re-pointed by shapeclone.py)
// Erase a3 elements of a 16-byte-element array at index a2 (destroying each via sub_140eb1100), compacting the tail.
#include <stddef.h>
#include "types/_nested.h"
extern "C" void BSFixedString_Release(void* pp) noexcept;  // 140eb1100
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14044d3d0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (high) */, unsigned int count /* src: GUESS (high) */) {
    unsigned int size = self->size;  // src: GUESS (medium) element count at +0x10
    char* data = (char*)self->data;  // src: GUESS (medium) element buffer at +0x00
    if (count == size) {
        // Erasing the whole array: destroy every element, then reset the count.
        if (data) {
            if (size) {
                ptrdiff_t remaining = size;  // src: GUESS (high)
                do {
                    BSFixedString_Release(data);
                    data += 16;
                    --remaining;
                } while (remaining);
            }
            self->size = 0;
        }
    } else {
        char* dst = data + (__int64)index * 16;  // src: GUESS (high)
        if (count) {
            __int64 remaining = count;  // src: GUESS (high)
            do {
                BSFixedString_Release(dst);
                dst += 16;
                --remaining;
            } while (remaining);
            size = self->size;
            data = (char*)self->data;
        }
        // Shift the tail down over the erased range.
        BSTArrayBase_MoveItems(&self->size, data, index, index + count, size - index - count, 0x10);
        self->size -= count;
    }
}
