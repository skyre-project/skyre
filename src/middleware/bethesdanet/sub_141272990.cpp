// name: BSTArray::erase  // src: GUESS (confidence: high) (removes shared pointers from the middle and closes the gap)
// Removes `count` shared pointers from index `first` on. The block keeps its size.
#include "bs_game_types.h"
#include "msvc_shared_ptr.h"

extern "C" void BSTArray_DestroyItems_72850(BSTArray<msvc::SharedPointer>* self, unsigned first, unsigned count);  // 141272850: releases them

extern "C" void sub_141272990(BSTArray<msvc::SharedPointer>* self, unsigned first, unsigned count) {
    if (count == self->size) {
        msvc::SharedPointer* pointer = self->data;
        if (!pointer)
            return;
        for (unsigned left = self->size; left != 0; --left, ++pointer) {
            if (pointer->count)
                pointer->count->Release();
        }
        self->size = 0;
        return;
    }
    BSTArray_DestroyItems_72850(self, first, count);
    BSTArrayBase_MoveItems(&self->size, self->data, first, first + count, self->size - first - count, sizeof(msvc::SharedPointer));
    self->size -= count;
}
