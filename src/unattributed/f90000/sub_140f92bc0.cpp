// name: DestroyArrayWithCookie  // src: GUESS (confidence: medium) (reads element count at p-8, runs eh_vector_destructor_iterator over elements, then sized free of p-8)
// sub_140f92bc0: if p, destroy count elements at p (count stored at p-8) via eh_vector_destructor_iterator, then sized free of p-8.
#include "counted_array_delete.h"

extern "C" void EmptyFunction_92e20(void* element);  // 140f92e20: the destructor of an element

extern "C" void sub_140f92bc0(void* array) throw(...) {
    if (array)
        DeleteCountedArray<8, EmptyFunction_92e20>(array);
}
