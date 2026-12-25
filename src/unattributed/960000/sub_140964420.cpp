// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail with memmove-like helper, decrements count at +0x10, clears all when removing full size)
// sub_140964420: if a3 == count then zero count (when base set) else shift via sub_140ce0980 and count -= a3
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_140964420(clib::BSTArray<void>* self, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned int size = self->size;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    if (removeCount == (int)size) {
        if (base)
            self->size = 0;
        return size;
    }
    BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, (int)size - index - removeCount, 8);
    self->size -= removeCount;
    return 0;
}
