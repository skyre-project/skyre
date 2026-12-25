// name: NiTArray::EraseAt  // src: GUESS (confidence: low) (computes index from pointer difference, shifts tail via helper, decrements count at +0x10, returns n)
// Computes element count from range [begin,end), calls sub_140ce0980 to shrink/adjust, writes new cursor to *out and returns out.
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void* sub_1402d6000(clib::BSTArray<void>* self, s64* out /* src: GUESS (medium) */, s64* in /* src: GUESS (medium) */) {
    int size = self->size;  // src: GUESS (medium) count field at +0x10
    long long index = (*in - (long long)self->data) >> 2;  // src: GUESS (medium) element index from byte distance / 4
    int moveCount = (size - (int)index != 1);  // src: GUESS (low) 0 or 1 elements to move
    BSTArrayBase_MoveItems(&self->size, self->data, index, size - moveCount, moveCount, 4);
    // Post-decrement: the old count is tested, so a last-element erase yields a null cursor.
    if ((*(int*)&self->size)-- == 1)
        *out = 0;
    else
        *out = (long long)(&((unsigned int*)self->data)[(unsigned int)index]);
    return out;
}
