// name: BSTArrayBase_EraseRange  // src: GUESS (confidence: medium) (destroys count 0x20-byte elements at index, shifts tail via memmove helper, decrements count at self)
// sub_140932370: array erase/clear of 0x20-byte elements (dtor pairs, tail shift, count update)
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSFixedString_Release(void*);  // 140eb1100

extern "C" void sub_140932370(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned int size = self->size;  // src: GUESS (medium)
    char* elems = (char*)self->data;  // src: GUESS (medium)
    if (count == size) {
        // erasing to the end: destroy every element, then clear the count
        if (elems) {
            if (size) {
                unsigned int remaining = size;  // src: GUESS (high)
                do {
                    BSFixedString_Release(elems + 8);
                    BSFixedString_Release(elems);
                    elems += 0x20;
                    --remaining;
                } while (remaining);
            }
            self->size = 0;
        }
    } else {
        char* dst = elems + (size_t)index * 0x20;  // src: GUESS (medium)
        if (count) {
            unsigned int remaining = count;  // src: GUESS (high)
            do {
                BSFixedString_Release(dst + 8);
                BSFixedString_Release(dst);
                dst += 0x20;
                --remaining;
            } while (remaining);
            // the destructor calls may have changed the array; reload size and data
            size = self->size;
            elems = (char*)self->data;
        }
        // shift the tail down over the erased range and update the count
        BSTArrayBase_MoveItems(&self->size, elems, index, index + count, size - index - count, 0x20);
        self->size -= count;
    }
}
