// name: BSTArray::Clear  // src: GUESS (confidence: medium) (destroys each 0x28-byte element, frees the buffer, zeroes the count at +0x18)
#include "bst_scrap_array_clear_dtor.h"

extern "C" void BSPlatform_ContentId_dtor(void* item) throw(...);  // 14125ad10

extern "C" void sub_1405ad190(bst_destroy::ScrapArray<bst_destroy::ScrapItem<0x28, BSPlatform_ContentId_dtor>>* array) noexcept {
    array->~ScrapArray();
}
