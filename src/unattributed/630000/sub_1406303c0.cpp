// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (array data at self+0, size at self+0x10 decremented by count; erases a range and shifts the tail via)
#include "bst_array_remove.h"

extern "C" void sub_1406303c0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
