// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail with memmove-like helper, decrements count at +0x10, resets on full removal, returns old)
#include "bst_array_remove.h"

extern "C" void sub_140861910(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<24>(array, first, count);
}
