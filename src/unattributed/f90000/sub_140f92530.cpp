// name: DestroyCountedArray  // src: GUESS (confidence: medium) (reads count at p-8, runs element dtor loop over 0x14-byte elements, then frees the block)
// sub_140f92530: sized array delete (count at p-8, 0x14-byte elements); runs element dtor loop then frees.
#include "counted_array_delete.h"

extern "C" void EmptyFunction_92780(void* element);  // 140f92780: the destructor of an element

extern "C" void sub_140f92530(void* array) throw(...) {
    if (array)
        DeleteCountedArray<0x14, EmptyFunction_92780>(array);
}
