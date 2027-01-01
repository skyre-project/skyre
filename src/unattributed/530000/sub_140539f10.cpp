// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (erases count elements at index, shifts tail via helper, decrements size at +0x10, resets when cleari)
#include "bst_array_remove.h"

extern "C" void sub_140539f10(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
