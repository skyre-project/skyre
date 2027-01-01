// name: BSTArray_EnsureCapacity  // src: GUESS (confidence: medium) (compares size+extra against capacity, grows via sub_140ce0c10 when exceeded)
#include "bst_array_reserve.h"

extern "C" void sub_14029bcc0(bst_array::HeapArray<bst_array::Item<12>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
