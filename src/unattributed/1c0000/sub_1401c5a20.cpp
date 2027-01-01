// name: BSTArrayBase::RemoveFirstMatch  // src: GUESS (confidence: medium) (linear scan for *key, erases first hit via shift helper, returns found; caller is form removal)
#include "bst_array_remove.h"

// -> false: the value is not in the array
extern "C" bool sub_1401c5a20(void* array, void* const& value) {
    return bst_array::RemoveFirst(array, value);
}
