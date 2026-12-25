// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail with memmove-like helper, decrements count at +0x10, clears when count equals size)
// sub_14071f290: if a3 equals the stored count, clear it when base is set; else shift via sub_140ce0980 and subtract a3 from the count.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14071f290(clib::BSTArray<void>* self, int index /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned size = self->size;  // src: GUESS (medium) element count at +0x10
    char* base = (char*)self->data;  // src: GUESS (medium) data pointer at +0x0
    if (count == (int)size) {
        if (base)
            self->size = 0;
    } else {
        BSTArrayBase_MoveItems(&self->size, base, index, index + count, (int)size - index - count, 8);
        *(int*)&self->size -= count;
    }
}
