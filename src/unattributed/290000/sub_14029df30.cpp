// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down by removeCount, decrements count at +0x10, returns old count)
#include "bst_array_remove.h"

extern "C" void sub_14029df30(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<24>(array, first, count);
}
