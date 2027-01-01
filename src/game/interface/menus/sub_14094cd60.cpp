// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail over removed range via memmove helper, decrements count at +0x10, returns old size)
#include "bst_array_remove.h"

extern "C" void sub_14094cd60(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
