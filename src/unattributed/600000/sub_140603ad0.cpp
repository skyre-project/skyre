// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (erases count elements at index, shifts tail down via memmove-like helper, decrements size at +0x10)
// Array remove/shift helper: erases count elements at index from the container at array (elem size 0x70).
#include "types/_nested.h"
extern "C" void BSTArray_DestroyItems(void* self, unsigned int a, unsigned int b);  // 1406039d0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140603ad0(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    unsigned size = array->size;  // src: GUESS (medium)
    if (count == size) {
        // Removing the whole range: only clear if the data pointer is set.
        if (array->data) {
            BSTArray_DestroyItems(array, 0, size);
            array->size = 0;
        }
    } else {
        BSTArray_DestroyItems(array, index, count);
        BSTArrayBase_MoveItems(&array->size, array->data, index, index + count,
                               array->size - index - count, 0x70);
        array->size -= count;
    }
}
