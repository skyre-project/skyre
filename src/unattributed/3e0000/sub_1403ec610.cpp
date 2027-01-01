// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (shifts tail with element-size-8 memmove helper, decrements count at self+0x10, clears when removing )
#include "bst_array_remove.h"

extern "C" void sub_1403ec610(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
