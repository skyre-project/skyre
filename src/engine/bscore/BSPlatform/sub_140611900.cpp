// name: BSTArray_ClearElements  // src: GUESS (confidence: low) (loops over 0x40-stride elements calling a per-element cleanup, frees the buffer, zeroes the count at)
#include "bst_array_clear_dtor.h"

extern "C" void DestroyContentIdWithVersion(void* item);  // 140603ce0

extern "C" void sub_140611900(bst_destroy::HeapArray<bst_destroy::Item<0x40, DestroyContentIdWithVersion>>* array) noexcept {
    array->~HeapArray();
}
