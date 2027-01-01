// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes a clamped index range, memmoves the tail via helper with elemSize 8, decrements count at +0x)
#include "bst_array_remove.h"

extern "C" void sub_1409f7430(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
