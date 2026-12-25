// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shift-erases a range of 8-byte elements, decrements count at +0x10, returns old count)
// sub_1402539d0: if count == a3 clear count (when base set); else shift-erase a3 elems via sub_140ce0980 and count -= a3
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_1402539d0(clib::BSTArray<void>* self, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    long long count = self->size;  // src: GUESS (high) element count at +0x10
    int* countPtr = (int*)&self->size;  // src: GUESS (high) pointer to the count field
    char* base = (char*)self->data;  // src: GUESS (medium) element array pointer
    if (removeCount == (int)count) {
        if (base)
            *countPtr = 0;
    } else {
        BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, (int)count - index - removeCount, 8);
        *countPtr -= removeCount;
    }
    return count;
}
