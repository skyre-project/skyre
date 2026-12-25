// name: BSTArray_EraseAt  // src: GUESS (confidence: low) (shifts 8-byte elements via sub_140ce0980, decrements count at self+0x10, returns the next element po)
// Computes element pointer *out from *in and self's element base, calling sub_140ce0980 and decrementing self+0x10.
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long* sub_1404d51c0(clib::BSTArray<void>* self, s64* out, s64* in) {
    long long endPtr = *in;  // src: GUESS (medium) value read from *in, used as end pointer
    int slotCount = self->size;  // src: GUESS (low) counter at self+0x10
    int curIdx = (endPtr - (long long)self->data) >> 3;  // src: GUESS (medium) element index, 8-byte elements
    unsigned spare = slotCount - curIdx - 1;  // src: GUESS (low) free slots beyond current index
    unsigned moveCount = (spare < 1u) ? spare : 1u;  // src: GUESS (low) clamp to at most one element
    BSTArrayBase_MoveItems(&self->size, self->data, curIdx, slotCount - (int)moveCount, moveCount, 8);
    if (--*(int*)&self->size != 0)
        *out = (long long)((char*)self->data + 8u * (unsigned)curIdx);
    else
        *out = 0;
    return out;
}
