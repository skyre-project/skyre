// name: BSTArray_ClearElements  // src: GUESS (confidence: low) (loops over 0x20-byte elements calling a per-element routine, then a scope guard frees the storage an)
#include "bst_scrap_array_clear_dtor.h"

extern "C" void BSTArray_Clear_ba870(void* item) throw(...);  // 1403ba870

extern "C" void sub_140bc3850(bst_destroy::ScrapArray<bst_destroy::ScrapItem<0x20, BSTArray_Clear_ba870>>* array) noexcept {
    array->~ScrapArray();
}
