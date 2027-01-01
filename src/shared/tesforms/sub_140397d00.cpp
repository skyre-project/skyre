// name: ArrayRemoveQwordElement  // src: GUESS (confidence: medium) (linear search for key in qword array at +0x10 count, then shifts tail via memmove-like helper)
#include "bst_array_remove.h"

// -> false: the value is not in the array
extern "C" bool sub_140397d00(void* array, void* const& value) {
    return bst_array::RemoveFirst(array, value);
}
