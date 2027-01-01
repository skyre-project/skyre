// name: tArray_RemoveItem  // src: GUESS (confidence: medium) (linear search of qword array at +0x10 count, then shifts tail down and decrements count)
#include "bst_array_remove.h"

// -> false: the value is not in the array
extern "C" bool sub_14062af00(void* array, void* const& value) {
    return bst_array::RemoveFirst(array, value);
}
