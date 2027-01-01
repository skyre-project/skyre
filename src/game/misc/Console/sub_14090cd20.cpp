// name: ScrapArray_Clear  // src: GUESS (confidence: low) (loops over 16-byte entries calling a per-entry release, frees the buffer, zeroes the count; the Cons)
#include "bst_scrap_array_clear_dtor.h"

extern "C" void FreeBlockAndNull(void* item) throw(...);  // 14010d6a0

extern "C" void sub_14090cd20(bst_destroy::ScrapArray<bst_destroy::ScrapItem<0x10, FreeBlockAndNull>>* array) noexcept {
    array->~ScrapArray();
}
