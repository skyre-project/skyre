// name: BSScrapArray::ReserveAdditional  // src: GUESS (confidence: medium) (compares size+count against capacity, then grows via scrap allocator functor)
#include "bst_array_reserve.h"

extern "C" void sub_1403ba1d0(bst_array::ScrapArray<bst_array::Item<8>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
