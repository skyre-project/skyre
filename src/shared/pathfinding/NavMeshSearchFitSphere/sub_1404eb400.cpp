// name: BSTArray_ReserveForAppend  // src: GUESS (confidence: medium) (computes size+count vs capacity, grows via allocator functor when needed)
#include "bst_array_reserve.h"

extern "C" void sub_1404eb400(bst_array::HeapArray<bst_array::Item<8>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
