// name: BSTArray::EraseAndAdvance  // src: GUESS (confidence: medium) (shifts tail over removed slot, decrements count at +0x10, returns pointer to next element)
// sub_140391170: array-slot advance/compact helper; stores element pointer (or null) into *out and returns out.
// sub_140ce0980 = ArrayBase::MoveElements (shifts the tail down over the removed slot)
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_140391170_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140391170_outPtr {
    void* slot;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140391170_outPtr) == 0x8, "Struct_140391170_outPtr layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void** sub_140391170(clib::BSTArray<void>* self /* src: GUESS (medium) */, Struct_140391170_outPtr* outPtr /* src: GUESS (medium) */, s64* slotPtr /* src: GUESS (medium) */) {
    long long dataBegin = (long long)self->data;  // src: GUESS (medium) array data pointer at +0x0
    int count = self->size;  // src: GUESS (medium) element count at +0x10
    long long index = (*slotPtr - dataBegin) >> 3;  // src: GUESS (medium) slot index from pointer difference
    if (count == 1) {
        if (dataBegin) {
            // last element removed: reset count
            self->size = 0;
            count = 0;
        }
    } else {
        // shift the tail down over the removed slot
        BSTArrayBase_MoveItems(&self->size, (char*)dataBegin, index, index + 1, count - (int)index - 1, 8);
        count = --*(int*)&self->size;
    }
    if (count)
        outPtr->slot = &((unsigned long long*)self->data)[(unsigned int)index];
    else
        outPtr->slot = 0;
    return (void**)outPtr;  // src: GUESS (low)
}
