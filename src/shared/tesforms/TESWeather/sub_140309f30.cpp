// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (removes a count-sized range, shifts the tail via helper, decrements count at +0x10)
// Compare-and-shift helper on a {base, ..., count@+0x10} array: zero count on match, else shift tail and decrement count.
#include "types/_nested.h"

// Opaque_140309f30_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140309f30_self;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140309f30(clib::BSTArray<void>* arrayBytes /* src: GUESS (medium) */, int removeStart /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    char* elements = (char*)arrayBytes->data;  // src: GUESS (medium)
    int count = arrayBytes->size;  // src: GUESS (medium) -- element count at +0x10
    if (removeCount == count) {
        if (elements)
            arrayBytes->size = 0;
    } else {
        // elemSize 8 = pointer-sized elements (the array holds 64-bit entries)
        BSTArrayBase_MoveItems(&arrayBytes->size, elements, removeStart, removeStart + removeCount, count - removeStart - removeCount, 8);
        *(int*)&arrayBytes->size -= removeCount;
    }
}
