// name: DeleteArrayWithCookie  // src: GUESS (confidence: medium) (reads count header at elements-8, runs per-element dtor over 0x14-byte elements, then frees the bloc)
// sub_140f917f0: array delete helper (eh vector dtor iterator + sized free) for 0x14-byte elements, null-safe
#include "counted_array_delete.h"

extern "C" void EmptyFunction_91a80(void* element);  // 140f91a80: the destructor of an element

extern "C" void sub_140f917f0(void* array) throw(...) {
    if (array)
        DeleteCountedArray<0x14, EmptyFunction_91a80>(array);
}
