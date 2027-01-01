// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: low) (shifts tail via helper, decrements count at +0x10)
#include "bst_array_remove.h"

extern "C" void sub_140772920(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
