// name: VectorDeletingDtor  // src: GUESS (confidence: high) (cookie count at ptr-8, frees block with count<<6 + 8)
// Vector deleting destructor: destroys cookie-prefixed array of 0x40-byte elements, then frees block.
#include "counted_array_delete.h"

extern "C" void EmptyFunction_96ce0(void* element);  // 140f96ce0: the destructor of an element

extern "C" void sub_140f961d0(void* array) throw(...) {
    if (array)
        DeleteCountedArray<0x40, EmptyFunction_96ce0>(array);
}
