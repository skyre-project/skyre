// name: ArrayBase_RemoveRange  // src: GUESS (confidence: low) (shifts tail elements of an 8-byte-element array via helper, then decrements count at +0x10 by the re)
#include "bst_array_remove.h"

extern "C" void sub_140664070(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
