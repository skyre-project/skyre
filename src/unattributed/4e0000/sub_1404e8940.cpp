// name: BSScrapArray::ReserveAdditional  // src: GUESS (confidence: medium) (compares count plus addCount against capacity, then regrows via BSScrapArrayAllocator functor)
#include "bst_array_reserve.h"

extern "C" void sub_1404e8940(bst_array::ScrapArray<bst_array::Item<32>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
