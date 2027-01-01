// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (shifts tail with memmove-style helper, decrements count at +0x10, element size 8)
#include "bst_array_remove.h"

extern "C" void sub_140190200(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
