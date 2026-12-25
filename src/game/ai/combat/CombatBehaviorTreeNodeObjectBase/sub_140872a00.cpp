// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (removes a run of elements at index, shifts tail via helper, decrements count at +0x10)
// sub_140872a00: remove a3 elements at index a2 from array {base @+0, count @+0x10}; shifts tail via sub_140ce0980.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements

extern "C" void sub_140872a00(clib::BSTArray<void>* self, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    int size = self->size;  // src: GUESS (high)
    char* base = (char*)self->data;  // src: GUESS (high)
    int* countPtr = (int*)&self->size;  // src: GUESS (high)
    if (removeCount == size) {
        // removing every element: only the count needs resetting
        if (base)
            *countPtr = 0;
    } else {
        // move the tail down over the removed run, then shrink the count
        BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, size - index - removeCount, 0x10);
        *countPtr -= removeCount;
    }
}
