// name: FindAndRemoveQwordElement  // src: GUESS (confidence: medium) (linear search of 8-byte elements vs *key, then shifts tail and decrements count at +0x10)
#include "bst_array_remove.h"

// -> false: the value is not in the array
extern "C" bool sub_1401c5810(void* array, void* const& value) {
    return bst_array::RemoveFirst(array, value);
}
