// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (destroys a3 elements at index a2, shifts the tail down, decrements count at +0x10)
// sub_1414ccb40: destroy-range + shift-down helper for a 16-byte element array (base @+0, count @+0x10)
#include "types/_nested.h"
#include <stdint.h>
#include "skd_ints.h"
extern "C" void BSScript_Internal_SuspendedStack_dtor(void* self);  // 1414c7a60
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1414ccb40(clib::BSTArray<void>* self /* src: GUESS (high) */, unsigned int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    unsigned int count = self->size;  // src: GUESS (medium)
    char* data = (char*)self->data;  // src: GUESS (medium)
    if (removeCount == count) {
        // removing the whole range: destroy every element and reset the count
        if (data) {
            if (count) {
                size_t remaining = count;  // src: GUESS (low)
                do {
                    BSScript_Internal_SuspendedStack_dtor(data);
                    data += 0x10;
                    --remaining;
                } while (remaining);
            }
            self->size = 0;
        }
    } else {
        char* elem = data + ((uint64_t)index << 4);  // src: GUESS (medium)
        if (removeCount) {
            u64 remaining = removeCount;  // src: GUESS (low)
            do {
                BSScript_Internal_SuspendedStack_dtor(elem);
                elem += 0x10;
                --remaining;
            } while (remaining);
            count = self->size;
            data = (char*)self->data;
        }
        BSTArrayBase_MoveItems(&self->size, data, index, index + removeCount, count - index - removeCount, 0x10);
        self->size -= removeCount;
    }
}
