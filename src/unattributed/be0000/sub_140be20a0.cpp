// name: EnsureCapacity  // src: GUESS (confidence: medium) (compares count plus added against capacity at +0x10, then calls the grow routine on +0x18)
#include "bst_array_reserve.h"

extern "C" void sub_140be20a0(bst_array::ScrapArray<bst_array::Item<8>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
