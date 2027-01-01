// name: TArrayBase::RemoveRange  // src: GUESS (confidence: low) (removes removeCount elements at dstIdx by shifting the tail via sub_140ce0980, decrements count at +)
#include "bst_array_remove.h"

extern "C" void sub_1402fbb80(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
