// name: RemoveElementRange  // src: GUESS (confidence: medium) (shifts the tail over a removed index range, then decrements the count at +0x10; the owning class is )
#include "bst_array_remove.h"

extern "C" void sub_14038fbe0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
