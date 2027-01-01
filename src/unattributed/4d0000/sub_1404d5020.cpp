// name: ArrayRemoveRange  // src: GUESS (confidence: medium) (erases elements [index, index+removeCount) with 8-byte stride)
#include "bst_array_remove.h"

extern "C" void sub_1404d5020(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
