// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes count elements at index via memmove-like helper, shrinks count at +0x10, returns old count)
#include "bst_array_remove.h"

extern "C" void sub_140645bc0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
