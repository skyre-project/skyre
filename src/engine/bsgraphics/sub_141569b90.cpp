// name: BSTArrayBase::EraseIterator  // src: GUESS (confidence: low) (computes index from iterator pointer, shifts tail via helper, decrements count at +0x10, writes next)
// Erases the element at the iterator position from a BSTArray-style buffer and writes the element pointer back to outPtr (NULL when empty).
#include "types/_nested.h"
#include <stdint.h>

namespace {
// Struct_141569b90_indexPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141569b90_indexPtr {
    void* position;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141569b90_indexPtr) == 0x8, "Struct_141569b90_indexPtr layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980

extern "C" void** sub_141569b90(clib::BSTArray<void>* array /* src: GUESS (medium) */, Struct_141569b90_indexPtr* outPtr /* src: GUESS (medium) */, Struct_141569b90_indexPtr* indexPtr /* src: GUESS (medium) */) {
    long long index = ((long long)indexPtr->position - (long long)array->data) >> 3;  // src: GUESS (medium)
    int count = array->size;  // src: GUESS (medium)
    if (count == 1) {
        if (array->data) {
            array->size = 0;
            count = 0;
        }
    } else {
        // Shift the tail down over the erased slot, then drop the count.
        BSTArrayBase_MoveItems(&array->size, array->data, index, (int)index + 1, count - (int)index - 1, 8);
        count = --*(int*)&array->size;
    }
    if (count)
        outPtr->position = &((unsigned long long*)array->data)[(unsigned int)index];
    else
        outPtr->position = 0;
    return (void**)outPtr;  // src: GUESS (low)
}
