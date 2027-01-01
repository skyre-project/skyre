// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down via memmove helper with elemSize 8, then decrements the count at self+0x10)
#include "bst_array_remove.h"

extern "C" void sub_1406450c0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
