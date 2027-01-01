// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: low) (count at +0x10, data pointer at +0, elemSize 8, moves tail elements into the removed slot then shrin)
#include "bst_array_remove.h"

extern "C" void sub_14053de60(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
