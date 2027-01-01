// name: BSTArray::ReserveForAppend  // src: GUESS (confidence: medium) (compares capacity against size+count, calls grow routine with allocator only when exceeded)
#include "bst_array_reserve.h"

extern "C" void sub_14053c770(bst_array::HeapArray<bst_array::Item<8>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
