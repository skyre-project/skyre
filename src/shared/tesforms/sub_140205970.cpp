// name: BSTArray_GrowIfNeeded  // src: GUESS (confidence: medium) (computes size+addCount, reallocates via allocator only when it exceeds capacity at +8)
#include "bst_array_reserve.h"

extern "C" void sub_140205970(bst_array::HeapArray<bst_array::Item<4>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
