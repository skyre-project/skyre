// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes `count` elements at dstIdx, shifts the tail via helper, decrements count at self+0x10)
#include "bst_array_remove.h"

extern "C" void sub_1409f6d70(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
