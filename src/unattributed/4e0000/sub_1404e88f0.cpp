// name: EnsureScrapArrayCapacity  // src: GUESS (confidence: medium) (compares count plus size against capacity at self+0x10, then grows the BSScrapArray at self+0x18 via)
#include "bst_array_reserve.h"

extern "C" void sub_1404e88f0(bst_array::ScrapArray<bst_array::Item<24>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
