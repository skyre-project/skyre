// name: BSTArray_EnsureCapacity  // src: GUESS (confidence: medium) (computes size+count, grows via allocator functor only when it exceeds capacity)
#include "bst_array_reserve.h"

extern "C" void sub_1404eb450(bst_array::HeapArray<bst_array::Item<32>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
