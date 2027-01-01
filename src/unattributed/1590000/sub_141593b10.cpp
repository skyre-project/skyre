// name: BSScrapArray::ReserveAdditional  // src: GUESS (confidence: medium) (adds delta to size, grows array via allocator only when size exceeds capacity)
#include "bst_array_reserve.h"

extern "C" void sub_141593b10(bst_array::ScrapArray<bst_array::Item<2>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
