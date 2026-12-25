// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (element size 0x34; moves the elements behind the range up, or only resets the size)
// Removes `count` elements of 0x34 bytes, starting at `first`.
#include "bst_array_raw.h"

extern "C" void sub_141251c60(BSTArrayRaw* array, unsigned int first, unsigned int count) {
    array->RemoveRange(first, count, 0x34);
}
