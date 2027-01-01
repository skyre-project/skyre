// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (removes removeCount elements at index by memmove-style shift, decrements count at +0x10, returns old)
#include "bst_array_remove.h"

extern "C" void sub_1403a4270(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
