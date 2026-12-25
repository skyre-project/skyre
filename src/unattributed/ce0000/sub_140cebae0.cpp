// name: BSTArray<T>::Erase  // src: GUESS (confidence: high) (clamps count to tail length, shifts tail down, shrinks size)
// sub_140cebae0 -- BSTArray<8-byte T>::Erase(index, count): clamp the count to what remains
// after `index`, close the gap through the move helper sub_140ce0980 (tail elements moved down)
// and drop the stored size by the requested count.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* sizep, void* data, unsigned idx, unsigned src, unsigned n, int elemSize);  // 140ce0980
extern "C" void sub_140cebae0(BSTEventSource* self /* src: GUESS (high) */, unsigned idx /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    // BSTArray header: data pointer at +0, 32-bit size at +0x10
    unsigned* sizep = &self->sinks.size;  // src: GUESS (high)
    unsigned size = *sizep;  // src: GUESS (medium) (element count read from the header)
    unsigned clamped = count;  // src: GUESS (medium) (count after clamping to the tail)
    unsigned remaining = size - idx - count;  // src: GUESS (medium) (elements after the erased range)
    if (remaining < count) clamped = remaining;
    BSTArrayBase_MoveItems(sizep, self->sinks.data, idx, size - clamped, clamped, 8);
    *sizep -= count;
}
