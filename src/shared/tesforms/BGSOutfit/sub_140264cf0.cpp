// name: BSTArray_GrowIfNeeded  // src: GUESS (confidence: medium) (compares count plus addCount against capacity, then calls the allocator-backed grow routine)
#include "bst_array_reserve.h"

extern "C" void sub_140264cf0(bst_array::HeapArray<bst_array::Item<8>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
