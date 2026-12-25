// name: BSTArray::RemoveAt  // src: GUESS (confidence: medium) (moves the items behind the index forward and lowers the size)
// Removes one item from an array of 8-byte items.
#include "types/_nested.h"

extern "C" void BSTArrayBase_MoveItems(uint32_t* size, void* items, int to, int from, int count, int itemSize);  // 140ce0980: BSTArrayBase: moves items

extern "C" void sub_140137300(clib::BSTArray<void*>* self, int index) {
    if (self->size == 1) {
        if (self->items)
            self->size = 0;
        return;
    }
    BSTArrayBase_MoveItems(&self->size, self->items, index, index + 1, self->size - index - 1, sizeof(void*));
    --self->size;
}
