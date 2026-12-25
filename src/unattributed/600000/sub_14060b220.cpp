// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down via memmove helper, then subtracts removed count from size at +0x10)
// sub_14060b220: if a3 == count, clear count when base set; else shift elements via sub_140ce0980 and subtract a3 from count.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_14060b220(clib::BSTArray<void>* self, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned int count = self->size;  // src: GUESS (medium)
    int* countPtr = (int*)&self->size;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    if (removeCount == (int)count) {
        // Removing everything: reset count only if the buffer exists.
        if (base)
            *countPtr = 0;
        return count;
    }
    BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, (int)count - index - removeCount, 8);
    *countPtr -= removeCount;
}
