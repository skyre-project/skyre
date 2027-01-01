// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes a range by shifting the tail via memmove helper, decrements count at +0x10, 8-byte elements)
#include "bst_array_remove.h"

extern "C" void sub_1404c80b0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
