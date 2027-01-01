// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail down by a3 from index a2, decrements count at +0x10, returns old count)
#include "bst_array_remove.h"

extern "C" void sub_140771ed0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<16>(array, first, count);
}
