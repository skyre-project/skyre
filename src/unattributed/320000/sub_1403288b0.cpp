// name: Array_EraseIterator  // src: GUESS (confidence: low) (shifts tail via memmove-like helper, decrements count, returns pointer to the slot at the removed in)
#include "skd_ints.h"
#include "types/_nested.h"
// Index-slot pop: computes data+idx*4 (or null) into *out, shifting via sub_140ce0980 when count != 1.

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long* sub_1403288b0(clib::BSTArray<void>* self, s64* outSlot /* src: GUESS (medium) (receives the element pointer or null) */, s64* inSlot /* src: GUESS (medium) (pointer to the element being removed) */) {
    long long data = (long long)self->data;  // src: GUESS (medium) (base pointer of the slot array)
    int count = self->size;  // src: GUESS (medium) (element count at +0x10)
    long long index = (*inSlot - (long long)self->data) >> 2;  // src: GUESS (medium) (4-byte element index of *inSlot)
    if (count == 1) {
        if (data) {
            self->size = 0;
            count = 0;
        }
    } else {
        BSTArrayBase_MoveItems(&self->size, (char*)data, index, index + 1, count - (int)index - 1, 4);
        count = --self->size;
    }
    if (count)
        *outSlot = (long long)self->data + 4LL * (unsigned int)index;
    else
        *outSlot = 0;
    return outSlot;  // src: GUESS (low)
}
