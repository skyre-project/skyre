// name: BSTArray::Erase  // src: GUESS (confidence: medium) (derives index from iterator minus data pointer, shifts tail down with memmove-like helper, decrement)
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_14030a040_outSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14030a040_outSlot {
    void* iterator;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030a040_outSlot) == 0x8, "Struct_14030a040_outSlot layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void** sub_14030a040(clib::BSTArray<void>* self /* src: GUESS (medium) */, Struct_14030a040_outSlot* outSlot /* src: GUESS (medium) */, s64* endPtr /* src: GUESS (medium) */) {
    char* data = (char*)self->data;  // src: GUESS (medium)
    int count = self->size;  // src: GUESS (medium)
    long long index = (*endPtr - (long long)self->data) >> 3;  // src: GUESS (medium)
    if (count == 1) {
        // single element: reset the count only, no tail to move
        if (data) {
            self->size = 0;
            count = 0;
        }
    } else {
        // shift the tail down over the removed element, then shrink the count
        BSTArrayBase_MoveItems(&self->size, data, index, (int)index + 1, count - (int)index - 1, 8);
        count = --*(int*)&self->size;
    }
    if (count)
        outSlot->iterator = &((unsigned long long*)self->data)[(unsigned)index];
    else
        outSlot->iterator = 0;
    return (void**)outSlot;  // src: GUESS (low)
}
