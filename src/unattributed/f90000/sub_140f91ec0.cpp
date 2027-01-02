// name: ArrayDeleteWithCookie  // src: GUESS (confidence: low) (reads element count at a1-8, destroys elements via sub_1415a7e5c, then frees the block; MSVC-style v)
// Vector deleting-dtor thunk: destroy count elements at a1 (cookie at a1-8), then free the block.
#include "counted_array_delete.h"

extern "C" void EmptyFunction_920f0(void* element);  // 140f920f0: the destructor of an element

extern "C" void sub_140f91ec0(void* array) throw(...) {
    if (array)
        DeleteCountedArray<8, EmptyFunction_920f0>(array);
}
