// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes count elements at index via shift helper with 8-byte elements, decrements the count at +0x10)
#include "bst_array_remove.h"

extern "C" void sub_1403e0440(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
