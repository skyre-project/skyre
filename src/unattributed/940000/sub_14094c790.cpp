// name: sub_14094c790 (array remove-by-value)  // src: GUESS (confidence: medium) (finds needle in a 8-byte-element array, shifts tail down, decrements count)
#include "bst_array_remove.h"

// -> false: the value is not in the array
extern "C" bool sub_14094c790(void* array, void* const& value) {
    return bst_array::RemoveFirst(array, value);
}
