// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shift-erases 16-byte elements, decrements count at +0x10, returns old count)
// sub_14017f280: if a3 == count { if data then count = 0 } else { shift-erase via sub_140ce0980; count -= a3 }
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_14017f280(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    int count = self->size;  // src: GUESS (medium) (element count stored at +0x10)
    char* data = (char*)self->data;  // src: GUESS (medium) (element storage pointer at +0x0)
    if (removeCount == count) {
        // Erasing everything: reset the count only when storage exists.
        if (data)
            self->size = 0;
        return count;
    }
    BSTArrayBase_MoveItems(&self->size, data, index, index + removeCount, count - index - removeCount, 16);
    *(int*)&self->size -= removeCount;
    return count;
}
