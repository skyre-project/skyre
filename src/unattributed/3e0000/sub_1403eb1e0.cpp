// name: BSScrapArray::Clear  // src: GUESS (confidence: medium) (destroys each 16-byte element, resets the arena, zeroes the count, then tail-calls a helper)
#include "bst_scrap_array_clear_dtor.h"

extern "C" void BSFixedString_Release(void* item) throw(...);  // 140eb1100

extern "C" void sub_1403eb1e0(bst_destroy::ScrapArray<bst_destroy::ScrapItem<0x10, BSFixedString_Release>>* array) noexcept {
    array->~ScrapArray();
}
