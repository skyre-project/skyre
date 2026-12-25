// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes a range by shifting the tail via memmove helper, decrements count at +0x10, 8-byte elements)
// sub_1404c80b0: if count == a3, clear the stored index when base is set; otherwise shift via sub_140ce0980 and decrement count by a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_1404c80b0(clib::BSTArray<void>* self, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned elemCount = self->size;  // src: GUESS (medium)
    char* data = (char*)self->data;  // src: GUESS (medium)
    unsigned* countPtr = &self->size;  // src: GUESS (medium)
    // Removing the whole tail: reset the stored index only if the buffer exists.
    if ((unsigned)removeCount == elemCount) {
        if (data)
            *countPtr = 0;
        return elemCount;
    }
    BSTArrayBase_MoveItems(&self->size, data, index, index + removeCount, (int)elemCount - index - removeCount, 8);
    *countPtr -= (unsigned)removeCount;
    return 0;
}
