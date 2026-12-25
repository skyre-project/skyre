// name: ArrayBase_AppendReturnIterator  // src: GUESS (confidence: low) (computes index from end pointer minus base, calls grow helper with count 1, returns element pointer )
// sub_140202d20: compute element index (*a3-*a1)>>3, call sub_140202d90, store &base[idx] or 0 into *a2 based on self->[+0x10], return a2
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" void BSTArray_RemoveRange_02d90(void* self, unsigned int start, unsigned int count);  // 140202d90

extern "C" long long* sub_140202d20(clib::BSTArray<void>* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, s64* endPtr /* src: GUESS (medium) */) {
    long long index = (*endPtr - (long long)self->data) >> 3;  // src: GUESS (medium)
    BSTArray_RemoveRange_02d90(self, index, 1);
    if (self->size) {
        *out = (long long)self->data + 8LL * (unsigned)index;
        return out;  // src: GUESS (low)
    } else {
        *out = 0;
        return out;  // src: GUESS (low)
    }
}
