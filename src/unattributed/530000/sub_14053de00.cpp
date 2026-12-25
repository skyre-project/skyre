// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes a count of elements at an index, shifts the tail via a helper, decrements the count at +0x10)
// sub_14053de00: if a3 == count, zero count when data non-null; else shift elements via sub_140ce0980 and count -= a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14053de00(clib::BSTArray<void>* self, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned elemCount = self->size;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    if (removeCount == (int)elemCount) {
        if (base)
            self->size = 0;
    } else {
        BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, (int)elemCount - index - removeCount, 0x38);
        *(int*)&self->size -= removeCount;
    }
}
