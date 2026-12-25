// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements over removed range, decrements count at +0x10, clears when removing all)
// Shrinks an array at index by removeCount elements; clears count when removeCount == count.
#include "types/_nested.h"
#include <windows.h>

// Opaque_140630270_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140630270_self;

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" unsigned long long sub_140630270(clib::BSTArray<void>* array /* src: GUESS (medium) (self viewed as container; count at +0x10, data at +0) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned size = array->size;  // src: GUESS (medium) (element count)
    char* elems = (char*)array->data;  // src: GUESS (medium) (element buffer)
    if (removeCount == (int)size) {
        if (elems)
            array->size = 0;
        return size;  // src: GUESS (low)
    }
    BSTArrayBase_MoveItems(&array->size, elems, index, index + removeCount, (int)size - index - removeCount, 8);  // src: GUESS (low)
    *(int*)&array->size -= removeCount;
    return size;  // src: GUESS (low)
}
