// name: BSTArray_RemoveQword  // src: GUESS (confidence: medium) (linear search of qword array at +0 with count at +0x10, then tail shift and count decrement)
#include "bst_array_remove.h"

// -> false: the value is not in the array
extern "C" bool sub_141569910(void* array, void* const& value) {
    return bst_array::RemoveFirst(array, value);
}
