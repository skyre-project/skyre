// name: BSTArray_ReserveElements  // src: GUESS (confidence: medium) (computes size+count vs capacity, grows via allocator functor only when exceeded)
#include "bst_array_reserve.h"

extern "C" void sub_14029bc20(bst_array::HeapArray<bst_array::Item<24>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
