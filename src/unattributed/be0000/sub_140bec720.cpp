// name: BSTArray16::Destroy  // src: GUESS (confidence: low) (destroys each 16-byte element, frees buffer via sub_140ce0ed0, resets count, tail-calls)
#include "bst_array_clear_dtor.h"

extern "C" void BSFixedString_Release(void* item);  // 140eb1100

extern "C" void sub_140bec720(bst_destroy::HeapArray<bst_destroy::Item<0x10, BSFixedString_Release>>* array) noexcept {
    array->~HeapArray();
}
