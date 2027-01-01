// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (count at +0x10 and data pointer at +0 match BSTArray layout; shifts tail via helper, decrements size)
#include "bst_array_remove.h"

extern "C" void sub_1403ec550(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<4>(array, first, count);
}
