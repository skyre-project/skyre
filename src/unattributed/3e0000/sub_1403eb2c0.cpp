// name: BSTArray::Clear  // src: GUESS (confidence: medium) (loops releasing pointer elements, count at +0x10 BSTArray layout, frees buffer, zeroes size)
#include "bst_array_clear_dtor.h"

extern "C" void NiPointer_Release_9adc0(void* item);  // 14019adc0

extern "C" void sub_1403eb2c0(bst_destroy::HeapArray<bst_destroy::Item<0x8, NiPointer_Release_9adc0>>* array) noexcept {
    array->~HeapArray();
}
