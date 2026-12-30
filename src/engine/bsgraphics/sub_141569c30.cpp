// name: BSTArrayBase::EraseAt  // src: GUESS (confidence: low) (computes index from iterator minus begin, memmove-style shift, decrements count, returns element poi)
// Computes an element pointer (or null if the slot count hits zero) into *out from a vector-like object at self, after calling sub_140ce0980.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_141569c30_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141569c30_out {
    void* iterator;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141569c30_out) == 0x8, "Struct_141569c30_out layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void* sub_141569c30(clib::BSTArray<void>* self, Struct_141569c30_out* out /* src: GUESS (medium) */, s64* iter /* src: GUESS (medium) */) {
    int count = self->size;  // src: GUESS (medium)
    int index = (*iter - (long long)self->data) >> 3;  // src: GUESS (medium)
    int moveCount = (count - index != 1);  // src: GUESS (low)
    BSTArrayBase_MoveItems(&self->size, self->data, index, count - moveCount, moveCount, 8);
    // Last slot released: result is null; otherwise point at the element at index.
    if ((*(int*)&self->size)-- == 1)
        out->iterator = 0;
    else
        out->iterator = &((unsigned long long*)self->data)[(unsigned int)index];
    return out;
}
