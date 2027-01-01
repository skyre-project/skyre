// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (count at +0x10 and data at +0 match a BSTArray layout; shifts tail to remove a range and returns old)
#include "bst_array_remove.h"

extern "C" void sub_140805630(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<4>(array, first, count);
}
