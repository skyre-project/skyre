// name: BSScrapArray::GrowIfNeeded  // src: GUESS (confidence: medium) (computes size+addCount, compares to capacity at +0x10, calls allocator-driven grow routine when exce)
#include "bst_array_reserve.h"

extern "C" void sub_1401eb900(bst_array::ScrapArray<bst_array::Item<4>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
