// name: ClearElementArray  // src: GUESS (confidence: medium) (destroys each element, frees the buffer at self, zeroes count at +0x18)
#include "bst_scrap_array_clear_dtor.h"

extern "C" void BSFixedString_Release(void* item) throw(...);  // 140eb1100

extern "C" void sub_14019aac0(bst_destroy::ScrapArray<bst_destroy::ScrapItem<0x8, BSFixedString_Release>>* array) noexcept {
    array->~ScrapArray();
}
