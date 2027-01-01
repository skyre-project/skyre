// name: BSTArray_GrowIfNeeded  // src: GUESS (confidence: medium) (compares count+size against capacity, then calls the heap-allocator grow routine with a functor)
#include "bst_array_reserve.h"

extern "C" void sub_14020a550(bst_array::HeapArray<bst_array::Item<8>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
