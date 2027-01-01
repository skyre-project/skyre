// name: BSTArrayBase::RemoveItem  // src: GUESS (confidence: medium) (linear search for qword value, shifts tail down via helper, decrements count at +0x10)
#include "bst_array_remove.h"

// -> false: the value is not in the array
extern "C" bool sub_1401c5970(void* array, void* const& value) {
    return bst_array::RemoveFirst(array, value);
}
