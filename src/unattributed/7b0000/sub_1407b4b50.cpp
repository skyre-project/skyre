// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (removes a range by shifting the tail via sub_140ce0980, then decrements the count at +0x10)
// sub_1407b4b50: container remove-range helper; zeroes count or shifts tail via sub_140ce0980 and decrements count.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980

extern "C" __int64 sub_1407b4b50(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned int count = self->size;  // src: GUESS (medium)
    unsigned int* countPtr = &self->size;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    // Removing the whole tail: just clear the count when there is storage.
    if (removeCount == (int)count) {
        if (base)
            *countPtr = 0;
        return count;
    }
    BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, (int)count - index - removeCount, 0x10);
    *countPtr -= removeCount;
    return count;
}
