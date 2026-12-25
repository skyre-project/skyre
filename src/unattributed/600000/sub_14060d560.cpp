// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes a count-sized range at index, clears array when range covers all elements, shifts tail via h)
// sub_14060d560: if a3 == count, clear count (when data ptr set); else compact via sub_140ce0980 and count -= a3
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14060d560(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned count = self->size;  // src: GUESS (medium)
    unsigned* countPtr = &self->size;  // src: GUESS (medium)
    char* data = (char*)self->data;  // src: GUESS (low)
    if (removeCount == (int)count) {
        if (data)
            *countPtr = 0;
    } else {
        BSTArrayBase_MoveItems(&self->size, data, index, index + removeCount, (int)count - index - removeCount, 8);  // src: GUESS (low)
        *countPtr -= removeCount;
    }
}
