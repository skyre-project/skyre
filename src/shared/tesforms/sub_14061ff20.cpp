// name: BSTArray_ReserveForAppend  // src: GUESS (confidence: medium) (compares size+count against capacity, grows via heap-allocator functor when exceeded)
#include "bst_array_reserve.h"

extern "C" void sub_14061ff20(bst_array::HeapArray<bst_array::Item<8>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
