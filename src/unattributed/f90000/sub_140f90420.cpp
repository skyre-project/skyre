// name: DeleteArrayWithCookie  // src: GUESS (confidence: medium) (reads count at ptr-8, destroys 0x14-byte elements via helper, then frees the cookie block)
// Vector deleting-dtor helper for 20-byte elements with a count cookie at ptr-8.
#include "counted_array_delete.h"

extern "C" void EmptyFunction_a8ba0(void* element);  // 1402a8ba0: the destructor of an element

extern "C" void sub_140f90420(void* array) throw(...) {
    if (array)
        DeleteCountedArray<0x14, EmptyFunction_a8ba0>(array);
}
