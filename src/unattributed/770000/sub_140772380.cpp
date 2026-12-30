// name: BSTArrayBase::EraseRange  // src: GUESS (confidence: low) (shifts tail elements of 8-byte items via sub_140ce0980, then decrements count by removeCount)
#include "skd_ints.h"

namespace {
// Struct_140772380_container: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140772380_container {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140772380_container) == 0x14, "Struct_140772380_container layout");
}
// sub_140772380: clamp count against free space at a1[2] and call sub_140ce0980 to shift elements, then decrement the count by a3.

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140772380(s64* container /* src: GUESS (low) */, int index /* src: GUESS (low) */, unsigned int removeCount /* src: GUESS (low) */) {
    // array header: data pointer at +0, element count at +0x10
    int* countPtr = &((Struct_140772380_container*)container)->count;  // src: GUESS (medium)
    int oldCount = *countPtr;  // src: GUESS (medium)
    unsigned int count = removeCount;  // src: GUESS (medium)
    unsigned int freeSpace = (unsigned int)oldCount - (unsigned int)index - removeCount;  // src: GUESS (medium)
    // clamp the move length to what is actually available past index
    if (freeSpace < removeCount)
        count = freeSpace;
    BSTArrayBase_MoveItems(countPtr, (char*)(*container), index, oldCount - (int)count, count, 8);
    *countPtr -= (int)removeCount;
}
