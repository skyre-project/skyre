// name: ArrayWithCountDelete  // src: GUESS (confidence: medium) (count stored at p-8, 16-byte elements destroyed, then block freed)
#include "counted_array_delete.h"

extern "C" void EmptyFunction_8e2f0(void* element);  // 140f8e2f0: the destructor of an element

extern "C" void sub_140f8df30(void* array) throw(...) {
    if (array)
        DeleteCountedArray<0x10, EmptyFunction_8e2f0>(array);
}
