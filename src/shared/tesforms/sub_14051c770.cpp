// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (removes a count-sized run at index by shifting 8-byte elements, decrements count at +0x10, returns o)
// sub_14051c770: compare count at +0x10 with a3; reset or shift elements via sub_140ce0980 and decrement count.
#include "types/_nested.h"
#include <stdint.h>
#include "skd_ints.h"

// Opaque_14051c770_array: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14051c770_array;

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_14051c770(clib::BSTArray<void>* arr /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned int count = arr->size;  // src: GUESS (medium) element count at +0x10
    char* base = (char*)arr->data;  // src: GUESS (medium) element storage at +0
    s64 oldCount = count;  // src: GUESS (medium)
    if (removeCount == (int)count) {
        if (base)
            arr->size = 0;
    } else {
        BSTArrayBase_MoveItems(&arr->size, base, index, index + removeCount, (int)count - index - removeCount, 8);
        *(int*)&arr->size -= removeCount;
    }
    return oldCount;  // src: GUESS (low)
}
