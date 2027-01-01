// name: ReleaseElementArray  // src: GUESS (confidence: medium) (loops destroying 0x10-byte elements at a1[0], frees holder via sub_140ce0ed0, zeroes count at +0x10)
#include "bst_array_clear_dtor.h"

extern "C" void BSFixedString_Release(void* item);  // 140eb1100

extern "C" void sub_1405445c0(bst_destroy::HeapArray<bst_destroy::Item<0x10, BSFixedString_Release>>* array) noexcept {
    array->~HeapArray();
}
