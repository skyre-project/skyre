// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail down by a3 from index a2, decrements count at +0x10, returns old count)
// sub_140771ed0: compact/shift a 16-byte-element array at (self->base) by count a3 starting at index a2; updates self->count.
#include "types/_nested.h"
#include <windows.h>
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_140771ed0(clib::BSTArray<void>* self, int index /* src: GUESS (medium) first element index to remove */, int removeCount /* src: GUESS (medium) number of elements removed */) {
    unsigned count = self->size;  // src: GUESS (medium) element count at +0x10
    unsigned* countPtr = &self->size;  // src: GUESS (medium) same field, written back below
    char* elements = (char*)self->data;  // src: GUESS (medium) element array base pointer
    if ((unsigned)removeCount == count) {
        if (elements)
            *countPtr = 0;  // removing every element empties the array
        return count;
    }
    BSTArrayBase_MoveItems(&self->size, elements, index, index + removeCount, (int)count - index - removeCount, 0x10);
    *countPtr -= removeCount;
    return count;
}
