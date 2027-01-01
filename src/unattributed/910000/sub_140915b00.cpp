// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down by removeCount with 8-byte stride, decrements count at this+0x10, returns )
#include "bst_array_remove.h"

extern "C" void sub_140915b00(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
