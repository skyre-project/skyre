// name: BSTArray_Destroy  // src: GUESS (confidence: low) (destroys elements at [obj], frees array via sub_140ce0ed0, zeroes count at +0x10, then tail-calls a )
#include "bst_array_clear_dtor.h"

extern "C" void BSTSmartPointer_Release_4da80(void* item);  // 14024da80

extern "C" void sub_1409727f0(bst_destroy::HeapArray<bst_destroy::Item<0x8, BSTSmartPointer_Release_4da80>>* array) noexcept {
    array->~HeapArray();
}
