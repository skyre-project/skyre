// name: BSTArray_ReserveIfNeeded  // src: GUESS (confidence: medium) (grows the array only when size+extra exceeds capacity, then calls the shared allocator with element )
#include "bst_array_reserve.h"

extern "C" void sub_1401eb950(bst_array::HeapArray<bst_array::Item<4>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
