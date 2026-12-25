// name: BSTArrayBase::Erase  // src: GUESS (confidence: medium) (removes cnt elements at idx, shifts tail via memmove-like helper, decrements count at +0x10)
// sub_140ecca20 -- BSTArray<void*>-style erase: remove `cnt` elements at `idx` (moving the tail down via sub_140ce0980) and shrink the size dword at +0x10.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);  // 140ce0980
extern "C" void sub_140ecca20(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned idx /* src: GUESS (high) */, unsigned cnt /* src: GUESS (high) */) {
    unsigned size = self->size;  // src: GUESS (high) element count at +0x10
    unsigned n = cnt;  // src: GUESS (medium) number of elements actually moved/removed
    unsigned rem = size - idx - cnt;  // src: GUESS (high) elements after the erased range
    if (rem < cnt) n = rem;  // clamp so the tail is never over-read
    // sub_140ce0980 is ArrayBase::MoveElements: shifts the tail down over the erased range
    BSTArrayBase_MoveItems(&self->size, self->data, idx, size - n, n, 8);
    self->size -= cnt;
}
