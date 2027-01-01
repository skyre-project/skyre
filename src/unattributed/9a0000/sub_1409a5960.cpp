// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down via sub_140ce0980, subtracts removed count from +0x10, returns old count)
#include "bst_array_remove.h"

extern "C" void sub_1409a5960(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
