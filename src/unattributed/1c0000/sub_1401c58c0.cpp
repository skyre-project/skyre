// name: BSTArray_void_ptr::RemoveItem  // src: GUESS (confidence: medium) (linear scan for key pointer, then shifts tail via memmove-like helper and decrements size at +0x10)
#include "bst_array_remove.h"

// -> false: the value is not in the array
extern "C" bool sub_1401c58c0(void* array, void* const& value) {
    return bst_array::RemoveFirst(array, value);
}
