// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (computes size+count against capacity, grows via scrap allocator functor when exceeded)
#include "bst_array_reserve.h"

extern "C" void sub_1414a1120(bst_array::ScrapArray<bst_array::Item<8>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
