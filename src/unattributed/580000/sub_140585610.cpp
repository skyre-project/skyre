// name: BSTArray_Destroy  // src: GUESS (confidence: medium) (destroys 0x28-byte elements, frees buffer via sub_140ce0ed0, zeroes count, tail-calls sub_140ce0f30;)
#include "bst_array_clear_dtor.h"

extern "C" void BSPlatform_ContentId_dtor(void* item);  // 14125ad10

extern "C" void sub_140585610(bst_destroy::HeapArray<bst_destroy::Item<0x28, BSPlatform_ContentId_dtor>>* array) noexcept {
    array->~HeapArray();
}
