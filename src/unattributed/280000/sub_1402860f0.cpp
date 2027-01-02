// name: BSTCopyOnWriteArray_EraseIter  // src: GUESS (confidence: low) (iterator-to-index, 8-byte element shift via sub_140ce0980, refcount at +0x10 decremented, returns th)
#include "skd_ints.h"
#include "types/_nested.h"
// sub_1402860f0: computes a pointer into the array at *self from iterator *iter, after a counted release on self+0x10.

extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (low) */, void* base /* src: GUESS (low) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980

extern "C" long long* sub_1402860f0(clib::BSTArray<void>* self /* src: GUESS (high) */, s64* out /* src: GUESS (medium) */, s64* iter /* src: GUESS (medium) */) {
    int refCount = self->size;  // src: GUESS (medium)
    s64 index = (*iter - (long long)self->data) >> 3;  // element index of iterator; src: GUESS (medium) [retyped index -> s64: GUESS (confidence: low), read off the code]
    int hasTail = (refCount - (int)index != 1);  // src: GUESS (low)
    BSTArrayBase_MoveItems(&self->size, self->data, index, refCount - hasTail, hasTail, 8);
    if ((self->size)-- == 1)
        *out = 0;
    else
        *out = (long long)self->data + 8LL * (unsigned int)index;
    return out;  // src: GUESS (low)
}
