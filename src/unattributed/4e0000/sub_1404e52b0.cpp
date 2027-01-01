// name: BSTArrayBase::GrowIfNeeded  // src: GUESS (confidence: medium) (compares size plus growCount against capacity, then calls the allocator-grow helper with min capacit)
#include "bst_array_reserve.h"

extern "C" void sub_1404e52b0(bst_array::HeapArray<bst_array::Item<24>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
