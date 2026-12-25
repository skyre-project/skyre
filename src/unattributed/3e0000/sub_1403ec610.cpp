// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (shifts tail with element-size-8 memmove helper, decrements count at self+0x10, clears when removing )
// sub_1403ec610: if count==a3 clear count when base set; else shift range via sub_140ce0980 and subtract a3 from count.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_1403ec610(clib::BSTArray<void>* self, int index /* src: GUESS (low) */, int removeCount /* src: GUESS (medium) */) {
    unsigned count = self->size;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    // Removing everything: just reset the count (and only if storage exists).
    if (removeCount == (int)count) {
        if (base)
            self->size = 0;
        return count;
    }
    // Otherwise move the tail down over the removed range (ArrayBase::MoveElements).
    BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, (int)count - index - removeCount, 8);
    *(int*)&self->size -= removeCount;
    return count;
}
