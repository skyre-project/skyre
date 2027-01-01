// name: BSScrapArray::EnsureCapacity  // src: GUESS (confidence: medium) (compares size+count against capacity at +0x10, then calls a grow routine with allocator args)
#include "bst_array_reserve.h"

extern "C" void sub_140543f00(bst_array::ScrapArray<bst_array::Item<12>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
