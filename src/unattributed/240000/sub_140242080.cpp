// name: ListenerSet::RemoveRange  // src: GUESS (confidence: medium) (shifts 8-byte elements down over removed range, decrements count at +0x10; sole caller is ListenerSe)
#include "bst_array_remove.h"

extern "C" void sub_140242080(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
