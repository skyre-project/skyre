// name: Array_RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements via 8-byte-element move helper, then decrements count at +0x10 by removeCount)
#include "bst_array_remove.h"

extern "C" void sub_1405eb960(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
