// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes a_3 elements at index by shifting tail with 8-byte elements, decrements count at +0x10)
#include "bst_array_remove.h"

extern "C" void sub_1403ec5b0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
