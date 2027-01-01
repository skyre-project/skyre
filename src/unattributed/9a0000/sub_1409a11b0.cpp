// name: BSTArray::Clear  // src: GUESS (confidence: medium) (destroys each element, frees the data buffer, zeroes count at +0x18, then tail-calls a count-reset h)
#include "bst_scrap_array_clear_dtor.h"

extern "C" void BSTSmartPointer_Release_4da80(void* item) throw(...);  // 14024da80

extern "C" void sub_1409a11b0(bst_destroy::ScrapArray<bst_destroy::ScrapItem<0x8, BSTSmartPointer_Release_4da80>>* array) noexcept {
    array->~ScrapArray();
}
