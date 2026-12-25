// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (element size 4; moves the elements behind the range up, or only resets the size)
// Removes `count` elements of 4 bytes, starting at `first` (a second instance of sub_141272a60 for another type).
#include "bst_array_raw.h"

extern "C" void sub_141272ac0(BSTArrayRaw* array, unsigned int first, unsigned int count) {
    array->RemoveRange(first, count, 4);
}
