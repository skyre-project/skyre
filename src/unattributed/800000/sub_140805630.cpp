// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (count at +0x10 and data at +0 match a BSTArray layout; shifts tail to remove a range and returns old)
// sub_140805630: remove a3 elements at index a2 from a buffer-count record (count at +0x10, base at +0).
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_140805630(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned int* countPtr = &self->size;  // src: GUESS (medium) count field at +0x10
    unsigned int count = *countPtr;  // src: GUESS (medium) element count
    char* base = (char*)self->data;  // src: GUESS (medium) element buffer at +0
    if (removeCount == (int)count) {
        // removing everything: clear the count when a buffer exists
        if (base)
            *countPtr = 0;
        return count;
    }
    BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, (int)count - index - removeCount, 4);
    *countPtr -= removeCount;
    return count;
}
