// name: BSTArray<UserEventMapping>::~BSTArray  // src: GUESS (confidence: low) (destroys each 0x18-byte element, frees storage, zeroes count; caller is the control-map loader)
#include "bst_array_clear_dtor.h"

extern "C" void BSFixedString_Release(void* item);  // 140eb1100

extern "C" void sub_140cf2550(bst_destroy::HeapArray<bst_destroy::Item<0x18, BSFixedString_Release>>* array) noexcept {
    array->~HeapArray();
}
