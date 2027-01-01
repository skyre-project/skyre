// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shift-erases a range of 8-byte elements, decrements count at +0x10, returns old count)
#include "bst_array_remove.h"

extern "C" void sub_1402539d0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
