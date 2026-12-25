// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (erases count elements at index, shifts tail via helper, decrements size at +0x10, resets when cleari)
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_140539f10(clib::BSTArray<void>* self, int index /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    // Erase `count` elements at `index`; when removing everything, just reset the size.
    long long oldSize = self->size;  // src: GUESS (medium)
    char* data = (char*)self->data;  // src: GUESS (medium)
    if (count == (int)oldSize) {
        if (data)
            self->size = 0;
    } else {
        BSTArrayBase_MoveItems(&self->size, data, index, index + count, (int)oldSize - index - count, 8);  // src: GUESS (low)
        *(int*)&self->size -= count;
    }
    return oldSize;  // src: GUESS (low)
}
