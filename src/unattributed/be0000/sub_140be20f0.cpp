// name: BSTArray_EnsureCapacity  // src: GUESS (confidence: medium) (compares size+addCount to capacity, grows via heap allocator functor when exceeded)
#include "bst_array_reserve.h"

extern "C" void sub_140be20f0(bst_array::HeapArray<bst_array::Item<8>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
