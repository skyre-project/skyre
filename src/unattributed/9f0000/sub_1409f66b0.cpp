// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements 8-byte stride over dstIndex, clamps count, then decrements the count at +0x10)
#include "bst_array_remove.h"

extern "C" void sub_1409f66b0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
