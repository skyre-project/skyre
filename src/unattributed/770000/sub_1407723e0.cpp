// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements with an 8-byte-element helper, then decrements the count at +0x10)
// sub_1407723e0: clamp count to avail (n-a2-a3 if less than a3), call sub_140ce0980 with (base, a2, n-cnt, cnt, 8), then n -= a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1407723e0(clib::BSTArray<void>* self, int index /* src: GUESS (medium) */, unsigned int request /* src: GUESS (medium) */) {
    int size = self->size;  // src: GUESS (medium)
    unsigned int count = request;  // src: GUESS (medium)
    unsigned int avail = size - index - (int)request;  // src: GUESS (medium)
    if (avail < request)
        count = avail;
    BSTArrayBase_MoveItems(&self->size, self->data, index, size - (int)count, count, 8);
    *(int*)&self->size -= (int)request;
}
