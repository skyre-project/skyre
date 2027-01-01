// name: ArrayErase::RemoveRangeMoveTail  // src: GUESS (confidence: medium) (moves tail elements over removed range, then shrinks count)
#include "bst_array_remove.h"

extern "C" void sub_1406c2760(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
