// name: Array_RemoveRange  // src: GUESS (confidence: medium) (clamps count to tail length, shifts tail down via helper with elemSize 8, decrements count at +0x10)
#include "bst_array_remove.h"

extern "C" void sub_1409f67d0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
