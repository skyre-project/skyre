// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (closes a gap by shifting the tail down over the removed range, then decrements the count at self+0x1)
#include "bst_array_remove.h"

extern "C" void sub_140ce2030(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
