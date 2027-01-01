// name: BSScrapArray_Clear  // src: GUESS (confidence: low) (loops over 0x20-byte elements calling a per-element routine, then resets the count to zero)
#include "bst_scrap_array_clear_dtor.h"

extern "C" void BSFixedString_Release(void* item) throw(...);  // 140eb1100

extern "C" void sub_140549ed0(bst_destroy::ScrapArray<bst_destroy::ScrapItem<0x20, BSFixedString_Release>>* array) noexcept {
    array->~ScrapArray();
}
