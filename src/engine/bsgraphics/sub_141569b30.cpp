// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (erases a start/count range, clears size at +0x10 for full range, else shifts tail via memmove-like h)
#include "bst_array_remove.h"

extern "C" void sub_141569b30(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
