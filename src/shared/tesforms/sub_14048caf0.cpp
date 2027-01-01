// name: BSTArray::GrowIfNeeded  // src: GUESS (confidence: medium) (compares size+count against capacity, then calls the reallocating grow routine with a heap allocator)
#include "bst_array_reserve.h"

extern "C" void sub_14048caf0(bst_array::HeapArray<bst_array::Item<8>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
