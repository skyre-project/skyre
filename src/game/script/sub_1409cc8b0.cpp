// name: ListenerSet::RemoveRange  // src: GUESS (confidence: medium) (Removes `count` 8-byte elements at `index` by shifting the tail with a memmove-style helper, then de)
#include "bst_array_remove.h"

extern "C" void sub_1409cc8b0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
