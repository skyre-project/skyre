// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (shifts tail down via memmove helper with elemSize 4, decrements count at +0x10, clears when removing)
#include "bst_array_remove.h"

extern "C" void sub_140328850(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<4>(array, first, count);
}
