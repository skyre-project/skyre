// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (removes a3 elements at index a2 via memmove-style helper, decrements count at +0x10, returns old cou)
#include "bst_array_remove.h"

extern "C" void sub_14014c910(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<16>(array, first, count);
}
