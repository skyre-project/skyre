// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (removes index/count range, shifts tail via shared routine, decrements element count at +0x10)
#include "bst_array_remove.h"

extern "C" void sub_14078c360(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<4>(array, first, count);
}
