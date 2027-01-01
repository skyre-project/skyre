// name: BSScrapArray::Clear  // src: GUESS (confidence: low) (destroys 0x18-stride elements, frees buffer, zeroes count; no callers or class pinned)
#include "bst_scrap_array_clear_dtor.h"

extern "C" void BSScript_SimpleValue_dtor(void* item) throw(...);  // 141497120

extern "C" void sub_1409bfe80(bst_destroy::ScrapArray<bst_destroy::ScrapItem<0x18, BSScript_SimpleValue_dtor>>* array) noexcept {
    array->~ScrapArray();
}
