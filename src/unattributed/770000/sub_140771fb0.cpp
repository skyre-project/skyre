// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: low) (buffer pointer at +0, uint count at +0x10, 16-byte elements shifted by helper, count reduced by rang)
#include "bst_array_remove.h"

extern "C" void sub_140771fb0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<16>(array, first, count);
}
