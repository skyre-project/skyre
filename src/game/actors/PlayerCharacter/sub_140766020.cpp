// name: RemoveQWordFromArray  // src: GUESS (confidence: medium) (linear search of 8-byte elements for *key, then shifts tail to erase match)
#include "bst_array_remove.h"

// -> false: the value is not in the array
extern "C" bool sub_140766020(void* array, void* const& value) {
    return bst_array::RemoveFirst(array, value);
}
