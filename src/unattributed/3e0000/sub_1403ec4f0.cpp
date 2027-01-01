// name: Array_RemoveRange  // src: GUESS (confidence: medium) (shifts tail via memmove-like callee, decrements count at +0x10, returns old count)
#include "bst_array_remove.h"

extern "C" void sub_1403ec4f0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<2>(array, first, count);
}
