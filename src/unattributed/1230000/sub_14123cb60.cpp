// name: BSScrapArray::ReserveAdditional  // src: GUESS (confidence: medium) (computes count+addCount, grows via allocator functor only when exceeding capacity)
#include "bst_array_reserve.h"

extern "C" void sub_14123cb60(bst_array::ScrapArray<bst_array::Item<96>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
