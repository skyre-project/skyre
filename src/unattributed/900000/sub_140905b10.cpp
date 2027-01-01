// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes count elements at index by shifting tail via sub_140ce0980, decrements size at +0x10, return)
#include "bst_array_remove.h"

extern "C" void sub_140905b10(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
