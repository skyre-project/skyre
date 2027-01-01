// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (compares count plus size against capacity at +0x10, then calls a grow routine with an allocator desc)
#include "bst_array_reserve.h"

extern "C" void sub_141593b60(bst_array::ScrapArray<bst_array::Item<12>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
