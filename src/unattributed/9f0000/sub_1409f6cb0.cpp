// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (clamps tail count, memmove-shifts tail down by removeCount, then decrements count at 0x10)
#include "bst_array_remove.h"

extern "C" void sub_1409f6cb0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
