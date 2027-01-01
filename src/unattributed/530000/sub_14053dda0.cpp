// name: ArrayEraseRange  // src: GUESS (confidence: medium) (header comment describes array range-erase)
#include "bst_array_remove.h"

extern "C" void sub_14053dda0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
