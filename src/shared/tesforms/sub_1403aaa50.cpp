// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (count at +0x10 and data at +0 match BSTArray layout; shifts tail down and decrements size by removeC)
// sub_1403aaa50: shrink/remove a range [a2, a2+a3) in a dynamic array (count at +0x10, base at +0)
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" unsigned long long sub_1403aaa50(clib::BSTArray<void>* self /* src: GUESS (medium) */, int startIdx /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned int arrayCount = self->size;  // src: GUESS (medium) array size at +0x10
    char* elements = (char*)self->data;  // src: GUESS (medium) data base at +0
    if ((int)arrayCount == removeCount) {
        // Removing everything: reset the count, keep the old size as the return value.
        if (elements)
            self->size = 0;
        return arrayCount;  // src: GUESS (low)
    }
    // ArrayBase::MoveElements: slide the tail [startIdx+removeCount, end) down over the removed range.
    BSTArrayBase_MoveItems(&self->size, elements, startIdx, startIdx + removeCount, (int)arrayCount - startIdx - removeCount, 8);  // src: GUESS (low)
    *(int*)&self->size -= removeCount;
    return 0;
}
