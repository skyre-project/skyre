// name: RemoveItemFromPtrArray  // src: GUESS (confidence: medium) (linear search of qword array for target, shifts tail via memmove helper, decrements count, returns f)
#include "bst_array_remove.h"

// -> false: the value is not in the array
extern "C" bool sub_140397c50(void* array, void* const& value) {
    return bst_array::RemoveFirst(array, value);
}
