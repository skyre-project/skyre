// name: BSTArray<T>::GrowCheck  // src: GUESS (confidence: medium) (reserves when count + n exceeds capacity)
#include "bst_array_reserve.h"

extern "C" void sub_141079740(bst_array::HeapArray<bst_array::Item<8>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
