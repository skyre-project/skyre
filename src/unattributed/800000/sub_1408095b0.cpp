// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements via sub_140ce0980 and decrements count at self+0x10, or clears it when removing)
#include "bst_array_remove.h"

extern "C" void sub_1408095b0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
