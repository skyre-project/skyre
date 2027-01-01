// name: BSTArrayBase::Remove  // src: GUESS (confidence: medium) (linear search of qword array, then tail shift via memmove-style helper and count decrement)
#include "bst_array_remove.h"

// -> false: the value is not in the array
extern "C" bool sub_141569860(void* array, void* const& value) {
    return bst_array::RemoveFirst(array, value);
}
