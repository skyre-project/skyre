// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (removes a range by shifting the tail via sub_140ce0980, then decrements the count at +0x10)
#include "bst_array_remove.h"

extern "C" void sub_1407b4b50(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<16>(array, first, count);
}
