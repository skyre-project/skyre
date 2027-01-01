// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements over the removed span via sub_140ce0980, then decrements the count at +0x10)
#include "bst_array_remove.h"

extern "C" void sub_140772740(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
