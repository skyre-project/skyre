// name: BSTArray::Destroy  // src: GUESS (confidence: medium) (destroys each 8-byte element, frees storage, zeroes count at +0x10, then base teardown; called from )
#include "bst_array_clear_dtor.h"

extern "C" void BSFixedString_Release(void* item);  // 140eb1100

extern "C" void sub_140383810(bst_destroy::HeapArray<bst_destroy::Item<0x8, BSFixedString_Release>>* array) noexcept {
    array->~HeapArray();
}
