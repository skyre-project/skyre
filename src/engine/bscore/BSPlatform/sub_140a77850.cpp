// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes a count-sized run at an index, shifts the tail via sub_140ce0980, decrements the count at +0)
#include "bst_array_remove.h"

extern "C" void sub_140a77850(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
