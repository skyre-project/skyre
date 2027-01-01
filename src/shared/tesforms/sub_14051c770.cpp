// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (removes a count-sized run at index by shifting 8-byte elements, decrements count at +0x10, returns o)
#include "bst_array_remove.h"

extern "C" void sub_14051c770(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
