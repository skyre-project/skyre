// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down via helper, decrements count at +0x10, zeroes count when removing all)
#include "bst_array_remove.h"

extern "C" void sub_1403a4210(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
