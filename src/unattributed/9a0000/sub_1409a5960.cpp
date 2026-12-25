// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down via sub_140ce0980, subtracts removed count from +0x10, returns old count)
// sub_1409a5960: if count==a3 clear count (when base set); else shift via sub_140ce0980 and count -= a3
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" unsigned __int64 sub_1409a5960(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned int cur = self->size;  // src: GUESS (medium) current element count at +0x10
    char* base = (char*)self->data;  // src: GUESS (medium) element buffer pointer
    if (count == (int)cur) {
        // Removing the whole range: reset the count only when a buffer exists.
        if (base)
            self->size = 0;
        return cur;
    }
    BSTArrayBase_MoveItems(&self->size, base, index, index + count, (int)cur - index - count, 8);
    *(int*)&self->size -= count;
    return cur;
}
