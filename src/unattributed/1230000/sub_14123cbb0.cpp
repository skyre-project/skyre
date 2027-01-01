// name: BSTArrayBase::GrowIfNeeded  // src: GUESS (confidence: medium) (adds numToAdd to count at +0x18, compares to capacity at +0x10, calls allocator grow routine)
#include "bst_array_reserve.h"

extern "C" void sub_14123cbb0(bst_array::ScrapArray<bst_array::Item<16>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
