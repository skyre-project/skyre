// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (count at +0x10 and data at +0 match BSTArray layout; shifts tail down and decrements size by removeC)
#include "bst_array_remove.h"

extern "C" void sub_1403aaa50(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
