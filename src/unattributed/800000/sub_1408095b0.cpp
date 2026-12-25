// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements via sub_140ce0980 and decrements count at self+0x10, or clears it when removing)
// sub_1408095b0: if count==a3 zero count when base set; else shift elements via sub_140ce0980 and count -= a3
#include "types/_nested.h"
#include "skd_ints.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" unsigned __int64 sub_1408095b0(clib::BSTArray<void>* self, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned count = self->size;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    u64 originalCount = count;  // src: GUESS (medium)
    if (removeCount == (int)count) {
        if (base)
            self->size = 0;
    } else {
        BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, (int)count - index - removeCount, 8);
        *(int*)&self->size -= removeCount;
    }
    return originalCount;  // src: GUESS (low)
}
