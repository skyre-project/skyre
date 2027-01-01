// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts the tail over a removed index range via sub_140ce0980 with elemSize 8, then decrements the co)
#include "bst_array_remove.h"

extern "C" void sub_1409f6710(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
