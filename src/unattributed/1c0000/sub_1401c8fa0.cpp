// name: ArrayBase::RemoveRange  // src: GUESS (confidence: low) (shifts tail down, count at +0x10)
#include "bst_array_remove.h"

extern "C" void sub_1401c8fa0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
