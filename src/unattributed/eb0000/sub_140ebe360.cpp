// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (removes removeCount elements at index by shifting tail via sub_140ce0980, decrements size at +0x10, )
// sub_140ebe360: if count == size field, clear it when base is non-null; else shift via sub_140ce0980 and shrink size by count.
#include "types/_nested.h"

// Opaque_140ebe360_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebe360_self;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140ebe360(clib::BSTArray<void>* array /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    int size = array->size;  // src: GUESS (medium)
    int* sizeField = (int*)&array->size;  // src: GUESS (medium)
    char* base = (char*)array->data;  // src: GUESS (medium)
    // Removing everything: just reset the count, keep the buffer.
    if (removeCount == size) {
        if (base)
            *sizeField = 0;
    } else {
        // Shift the tail down over the removed range, then shrink the count.
        BSTArrayBase_MoveItems(&array->size, base, index, index + removeCount, size - index - removeCount, 8);
        *sizeField -= removeCount;
    }
}
