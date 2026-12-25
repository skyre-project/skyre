// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (count at +0x10 and data pointer at +0 match BSTArray layout; shifts tail via helper, decrements size)
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Removes count elements starting at index from the array at self (count at +0x10, base at +0).
extern "C" long long sub_1403ec550(clib::BSTArray<void>* self, int index /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned int* cnt = &self->size;  // src: GUESS (high)
    unsigned int size = *cnt;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    if (count == (int)size) {
        if (base)
            *cnt = 0;
        return size;
    }
    BSTArrayBase_MoveItems(&self->size, base, index, index + count, (int)size - index - count, 4);
    *cnt -= count;
    return size;
}
