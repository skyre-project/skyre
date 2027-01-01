// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (base pointer at +0, count at +0x10 BSTArray layout; shifts tail by 0x18-byte elements, decrements co)
#include "bst_array_remove.h"

extern "C" void sub_14029ded0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<24>(array, first, count);
}
