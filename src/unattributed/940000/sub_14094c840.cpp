// name: RemoveQwordFromArray  // src: GUESS (confidence: low) (linear search of qword array at +0x00 with count at +0x10, then shift-and-decrement removal)
#include "bst_array_remove.h"

// -> false: the value is not in the array
extern "C" bool sub_14094c840(void* array, void* const& value) {
    return bst_array::RemoveFirst(array, value);
}
