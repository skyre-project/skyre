// name: tArray::RemoveRange  // src: GUESS (confidence: low) (removes startIdx..startIdx+count from base array at +0x0, count at +0x10, element size 8, shifts via)
#include "bst_array_remove.h"

extern "C" void sub_1403e0560(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
