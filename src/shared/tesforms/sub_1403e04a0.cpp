// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail with element size 8, decrements count at +0x10, clears if whole array removed)
#include "bst_array_remove.h"

extern "C" void sub_1403e04a0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
