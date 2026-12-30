// name: BSTArray::Erase  // src: GUESS (confidence: medium) (computes element index from valSlot minus data base, shifts tail via memmove helper, decrements coun)
#include "types/_nested.h"

namespace {
// Struct_140ebe3c0_outSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebe3c0_outSlot {
    void* position;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ebe3c0_outSlot) == 0x8, "Struct_140ebe3c0_outSlot layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void* sub_140ebe3c0(clib::BSTArray<void>* self, Struct_140ebe3c0_outSlot* outSlot /* src: GUESS (high) */, Struct_140ebe3c0_outSlot* valSlot /* src: GUESS (high) */) {
    char* cur = (char*)valSlot->position;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    long long index = ((long long)(cur - base)) >> 3;  // src: GUESS (medium)
    int count = self->size;  // src: GUESS (medium)
    if (count == 1) {
        if (base) {
            self->size = 0;
            count = 0;
        }
    } else {
        // shift the tail down over the removed element
        BSTArrayBase_MoveItems(&self->size, base, index, (int)index + 1, count - (int)index - 1, 8);
        count = --*(int*)&self->size;
    }
    if (count)
        outSlot->position = &((unsigned long long*)self->data)[(unsigned int)index];
    else
        outSlot->position = 0;
    return outSlot;  // src: GUESS (low)
}
