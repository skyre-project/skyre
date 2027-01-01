// name: RemoveRange  // src: GUESS (confidence: medium) (erases a3 elements at index a2 and shrinks the count at +0x10)
#include "bst_array_remove.h"

extern "C" void sub_1409c19f0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
