// name: BSTTArray::EraseIter  // src: GUESS (confidence: low) (removes element at iterator index, compacts tail via memmove helper, returns next-slot pointer or nu)
#include "skd_ints.h"
#include "types/_nested.h"
// sub_140809610: array-slot remove/compact helper; writes *a2 = base + 8*idx (or 0) and returns a2

extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980

extern "C" long long* sub_140809610(clib::BSTArray<void>* self /* src: GUESS (medium) */, s64* outPtr /* src: GUESS (medium) */, s64* itemPtr /* src: GUESS (medium) */) {
    char* base = (char*)self->data;  // src: GUESS (medium)
    int count = self->size;  // src: GUESS (medium)
    long long idx = (*itemPtr - (long long)self->data) >> 3;  // src: GUESS (medium)
    if (count == 1) {
        if (base) {
            self->size = 0;
            count = 0;
        }
    } else {
        BSTArrayBase_MoveItems(&self->size, base, idx, (int)idx + 1, count - (int)idx - 1, 8);
        count = --self->size;
    }
    if (count)
        *outPtr = (long long)self->data + 8LL * (unsigned int)idx;
    else
        *outPtr = 0;
    return outPtr;  // src: GUESS (low)
}
