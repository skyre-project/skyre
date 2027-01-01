// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (erases count elements at index by shifting the tail with 8-byte elements, decrements the count at +0)
#include "bst_array_remove.h"

extern "C" void sub_1403cd6e0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
