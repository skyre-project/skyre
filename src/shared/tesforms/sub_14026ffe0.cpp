// name: ArrayBase::EraseRange  // src: GUESS (confidence: low) (shifts tail via helper, then decrements count at +0x10)
#include "bst_array_remove.h"

extern "C" void sub_14026ffe0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<16>(array, first, count);
}
