// name: DeleteArrayWithCountHeader  // src: GUESS (confidence: medium) (reads count at ptr-8, runs element dtor over 0x40-byte elements, then frees the header block)
// sub_140f8e810: vector deleting-destructor helper (count header at ptr-8, elem size 0x40)
#include "counted_array_delete.h"

extern "C" void EmptyFunction_8f270(void* element);  // 140f8f270: the destructor of an element

extern "C" void sub_140f8e810(void* array) throw(...) {
    if (array)
        DeleteCountedArray<0x40, EmptyFunction_8f270>(array);
}
