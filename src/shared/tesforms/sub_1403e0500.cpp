// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (data pointer at +0x0 and count at +0x10 match BSTArray layout; removes a contiguous range and shifts)
// sub_1403e0500: if a3 == count at +0x10, clear it when base set; else shift-remove a3 elems via sub_140ce0980 and decrement count.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980

extern "C" void sub_1403e0500(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned count = self->size;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    if (removeCount == (int)count) {
        // Removing every element: reset the count only if the buffer exists.
        if (base)
            self->size = 0;
    } else {
        BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, (int)count - index - removeCount, 8);
        *(int*)&self->size -= removeCount;
    }
}
