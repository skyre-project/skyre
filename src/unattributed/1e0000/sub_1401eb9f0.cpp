// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (what the code does; see the comment below)
#include "bst_array_reserve.h"

extern "C" void sub_1401eb9f0(bst_array::HeapArray<bst_array::Item<8>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
