// name: ArrayErase_Range  // src: GUESS (confidence: medium) (shift tail down by removeCount, then shrink count)
#include "bst_array_remove.h"

extern "C" void sub_1409f6ef0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
