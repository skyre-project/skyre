// name: BSScrapArray::ReserveAdditional  // src: GUESS (confidence: medium) (adds n to size+0x18, grows via scrap allocator functor only when exceeding capacity+0x10)
#include "bst_array_reserve.h"

extern "C" void sub_1401eb9a0(bst_array::ScrapArray<bst_array::Item<8>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
