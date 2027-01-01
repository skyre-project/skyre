// name: BSTArray::RemoveItem  // src: GUESS (confidence: medium) (linear search for pointer value, then shifts tail and decrements count at offset 0x10)
#include "bst_array_remove.h"

// -> false: the value is not in the array
extern "C" bool sub_14062afb0(void* array, void* const& value) {
    return bst_array::RemoveFirst(array, value);
}
