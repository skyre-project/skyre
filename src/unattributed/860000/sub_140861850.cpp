// name: Array_RemoveRange  // src: GUESS (confidence: low) (removes count elements at index by shifting the tail via sub_140ce0980 and decrementing the count at)
// sub_140861850: if a3 == count, clear count when data is non-null; else shift elements via sub_140ce0980 and count -= a3.
#include "types/_nested.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: src: GUESS (medium) (parameter names inferred from the call below)

extern "C" void sub_140861850(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned int size = self->size;  // src: GUESS (medium) element count at +0x10
    char* data = (char*)self->data;  // src: GUESS (medium) array base at +0x00
    if (count == (int)size) {
        if (data)
            self->size = 0;
    } else {
        BSTArrayBase_MoveItems(&self->size, data, index, index + count, (int)size - index - count, 0x24);
        (*(int*)&self->size) -= count;
    }
}
