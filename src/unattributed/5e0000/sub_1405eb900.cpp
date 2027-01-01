// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (clamps removal count to tail, shifts pointer-sized elements via helper, then decrements count at +0x)
#include "bst_array_remove.h"

extern "C" void sub_1405eb900(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
