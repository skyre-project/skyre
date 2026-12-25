// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (removes a count of elements at an index, shifts the tail via helper, decrements count at +0x10)
#include "types/_nested.h"
// Opaque_140ce0980_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce0980_self;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// name: sub_140190260  // src: GUESS (confidence: low) (removes a3 elements at index a2 from an array with count at +0x10)
extern "C" long long sub_140190260(clib::BSTArray<void>* self, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    typedef long long (*Fn)(void*, char*, int, int, int, int);
    unsigned int elemCount = self->size;  // src: GUESS (medium) element count
    char* elements = (char*)self->data;  // src: GUESS (medium) element data pointer
    unsigned int* countField = &self->size;  // src: GUESS (medium) pointer to count field
    if (removeCount == (int)elemCount) {
        // removing everything: clear count when the data block exists
        if (elements)
            *countField = 0;
        return elemCount;
    }
    long long shiftResult = ((Fn)BSTArrayBase_MoveItems)(&self->size, elements, index, index + removeCount, (int)elemCount - index - removeCount, 8);  // src: GUESS (medium) result of the shift helper
    *countField -= removeCount;
    return shiftResult;  // src: GUESS (low)
}
