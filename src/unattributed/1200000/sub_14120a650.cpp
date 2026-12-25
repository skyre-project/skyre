// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (destroys count elements of 0x48 bytes at idx, shifts tail via helper, decrements count at +0x10)
// sub_14120a650: erases a range of 0x48-byte elements from a BSTArray, calling element dtors and shifting remaining elements.
#include "types/_nested.h"
#include <stdint.h>

namespace {
// Struct_1408ded50_unk90_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408ded50_unk90_el {
    unsigned char unk00[0x48];  // 00
};
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSPathingNode_dtor(void* self);  // 141203e30

extern "C" void sub_14120a650(clib::BSTArray<void>* self, unsigned int idx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned int size = self->size;  // src: GUESS (medium) array count field at +0x10
    char* data = (char*)self->data;  // src: GUESS (medium) array data pointer at +0x00
    if (count == size) {
        // Erasing the whole array: destroy every element, then reset the count.
        if (data) {
            if (size) {
                size_t remaining = size;  // src: GUESS (high) loop counter
                do {
                    BSPathingNode_dtor(data);
                    data += 0x48;
                    --remaining;
                } while (remaining);
            }
            self->size = 0;
        }
    } else {
        char* elem = (char*)&((Struct_1408ded50_unk90_el*)data)[idx];  // src: GUESS (high) first element to destroy
        if (count) {
            uint64_t remaining = count;  // src: GUESS (high) loop counter
            do {
                BSPathingNode_dtor(elem);
                elem += 0x48;
                --remaining;
            } while (remaining);
            size = self->size;
            data = (char*)self->data;
        }
        // Shift the tail down over the erased range, then shrink the count.
        BSTArrayBase_MoveItems(&self->size, data, idx, idx + count, size - idx - count, 0x48);
        self->size -= count;
    }
}
