// name: BSTArrayBase::EraseRange  // src: GUESS (confidence: medium) (moves the tail of the array at +0x10 down over a removed range, then decrements the count by the req)
#include "bst_array_remove.h"

extern "C" void sub_1406640d0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
