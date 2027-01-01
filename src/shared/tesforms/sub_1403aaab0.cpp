// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (shifts 8-byte elements with a memmove-style helper, decrements count at +0x10, clears it when removi)
#include "bst_array_remove.h"

extern "C" void sub_1403aaab0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
