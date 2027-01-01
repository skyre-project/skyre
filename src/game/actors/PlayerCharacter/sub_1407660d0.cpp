// name: RemoveQwordFromArray  // src: GUESS (confidence: low) (linear search for qword key in array data, then shifts tail down via sub_140ce0980 with 8-byte eleme)
#include "bst_array_remove.h"

// -> false: the value is not in the array
extern "C" bool sub_1407660d0(void* array, void* const& value) {
    return bst_array::RemoveFirst(array, value);
}
