// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (clamps removal to array end, shifts tail via elem-size-8 helper, decrements count at +0x10)
#include "bst_array_remove.h"

extern "C" void sub_1405b99e0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
