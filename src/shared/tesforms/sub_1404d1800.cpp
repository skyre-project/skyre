// name: BSTArrayBase::GrowForAppend  // src: GUESS (confidence: medium) (compares size+delta against capacity at +0x10, grows via allocator functor at +0x18)
#include "bst_array_reserve.h"

extern "C" void sub_1404d1800(bst_array::ScrapArray<bst_array::Item<32>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
