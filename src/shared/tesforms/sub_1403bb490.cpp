// name: BSTArray::EraseIterator  // src: GUESS (confidence: low) (computes index from end-begin, shifts tail via memmove helper, decrements count at +0x10, returns ne)
// Computes the element pointer for the slice at index (end - begin)/8, decrements the count at +0x10, and returns out.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1403bb490_end: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403bb490_end {
    void* position;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403bb490_end) == 0x8, "Struct_1403bb490_end layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void** sub_1403bb490(clib::BSTArray<void>* self, Struct_1403bb490_end* out /* src: GUESS (medium) */, Struct_1403bb490_end* end /* src: GUESS (medium) */) {
    int count = self->size;  // src: GUESS (medium)
    long long index = ((long long)end->position - (long long)self->data) >> 3;  // src: GUESS (medium)
    int needsShift = (count - (int)index != 1);  // src: GUESS (low)
    BSTArrayBase_MoveItems(&self->size, self->data, index, count - needsShift, needsShift, 8);
    if ((*(int*)&self->size)-- == 1)
        out->position = 0;
    else
        out->position = &((unsigned long long*)self->data)[(unsigned int)index];
    return (void**)out;
}
