// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (compares size+count against capacity at +0x10, grows via scrap allocator functor)
#include "bst_array_reserve.h"

extern "C" void sub_1403ea5f0(bst_array::ScrapArray<bst_array::Item<8>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
