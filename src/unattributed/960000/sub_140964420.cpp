// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail with memmove-like helper, decrements count at +0x10, clears all when removing full size)
#include "bst_array_remove.h"

extern "C" void sub_140964420(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
